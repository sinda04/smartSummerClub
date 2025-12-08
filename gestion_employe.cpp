#include "gestion_employe.h"
#include "ui_gestion_employe.h"
#include <QMessageBox>
#include <QDebug>
#include <QSqlRecord>
#include <QRegularExpression>
#include <QRegularExpressionValidator>

gestion_employe::gestion_employe(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::gestion_employe)
{
    ui->setupUi(this);

    // ---- INPUT VALIDATORS (set once at start) ----
    QIntValidator *intVal = new QIntValidator(this);
    ui->lineEdit_ID->setValidator(intVal);
    ui->lineEdit_cin->setValidator(intVal);
    ui->lineEdit_num->setValidator(new QIntValidator(10000000, 99999999, this)); // 8 digits

    // letters + space + hyphen for name fields
    QRegularExpression nameRx("^[A-Za-zÀ-ÖØ-öø-ÿ\\-\\s]+$");
    QRegularExpressionValidator *nameVal = new QRegularExpressionValidator(nameRx, this);
    ui->lineEdit_nom->setValidator(nameVal);
    ui->lineEdit_prenom->setValidator(nameVal);

    // email validator
    QRegularExpression emailRx(R"(^[\w\.\-]+\@[\w\-]+\.[a-zA-Z]{2,}$)");
    ui->lineEdit_email->setValidator(new QRegularExpressionValidator(emailRx, this));

    // Display the list at startup
    ui->tableView->setModel(etmp.afficher());
}

gestion_employe::~gestion_employe()
{
    delete ui;
}

/* ------------------------------------------------------------------ */
/*                         INPUT VALIDATION                           */
/* ------------------------------------------------------------------ */
QString gestion_employe::validateFields(bool forAdd, bool forModify, bool forDelete) const
{
    // ---- ID -------------------------------------------------------
    bool ok;
    int id = ui->lineEdit_ID->text().toInt(&ok);
    if (!ok || id <= 0) {
        return tr("L'ID doit être un nombre positif.");
    }

    // ---- CIN -------------------------------------------------------
    if (ui->lineEdit_cin->text().isEmpty()) {
        return tr("Le CIN est obligatoire.");
    }
    // (already forced to digits by validator)

    // ---- NOM / PRENOM -----------------------------------------------
    if (ui->lineEdit_nom->text().trimmed().isEmpty()) {
        return tr("Le nom est obligatoire.");
    }
    if (ui->lineEdit_prenom->text().trimmed().isEmpty()) {
        return tr("Le prénom est obligatoire.");
    }

    // ---- POSTE ------------------------------------------------------
    if (ui->lineEdit_poste->text().trimmed().isEmpty()) {
        return tr("Le poste est obligatoire.");
    }

    // ---- NUM (8 digits) ---------------------------------------------
    QString numStr = ui->lineEdit_num->text();
    if (numStr.length() != 8 || !numStr[0].isDigit()) {
        return tr("Le numéro de téléphone doit contenir exactement 8 chiffres.");
    }

    // ---- EMAIL -------------------------------------------------------
    if (ui->lineEdit_email->text().trimmed().isEmpty()) {
        return tr("L'e-mail est obligatoire.");
    }
    // (validator already checks format, but we double-check)
    QRegularExpression emailRx(R"(^[\w\.\-]+\@[\w\-]+\.[a-zA-Z]{2,}$)");
    if (!emailRx.match(ui->lineEdit_email->text()).hasMatch()) {
        return tr("Veuillez saisir une adresse e-mail valide.");
    }

    // ---- MDP ---------------------------------------------------------
    if (ui->lineEdit_mdp->text().isEmpty()) {
        return tr("Le mot de passe est obligatoire.");
    }

    // ---- DATE (QDateEdit already guarantees a valid date) -----------

    return QString();   // no error
}

/* ------------------------------------------------------------------ */
/*                         CLEAR FIELDS                               */
/* ------------------------------------------------------------------ */
void gestion_employe::clearFields()
{
    ui->lineEdit_ID->clear();
    ui->lineEdit_nom->clear();
    ui->lineEdit_prenom->clear();
    ui->lineEdit_poste->clear();
    ui->lineEdit_cin->clear();
    ui->lineEdit_num->clear();
    ui->lineEdit_email->clear();
    ui->lineEdit_mdp->clear();
    ui->dateEdit->setDate(QDate::currentDate());
}

/* ==================== AJOUTER ==================== */
void gestion_employe::on_btajouter_clicked()
{
    QString err = validateFields(true, false, false);
    if (!err.isEmpty()) {
        QMessageBox::warning(this, tr("Erreur de saisie"), err);
        return;
    }

    int     id          = ui->lineEdit_ID->text().toInt();
    QString nom         = ui->lineEdit_nom->text();
    QString prenom      = ui->lineEdit_prenom->text();
    QString poste       = ui->lineEdit_poste->text();
    int     cin         = ui->lineEdit_cin->text().toInt();
    int     num         = ui->lineEdit_num->text().toInt();
    QString email       = ui->lineEdit_email->text();
    QString mdp         = ui->lineEdit_mdp->text();
    QDate   dateembauche= ui->dateEdit->date();

    employe e(id, nom, prenom, poste, cin, num, dateembauche, email, mdp);
    if (e.ajouter()) {
        QMessageBox::information(this, tr("Succès"), tr("Ajout effectué !"));
        ui->tableView->setModel(e.afficher());
        clearFields();
    } else {
        QMessageBox::critical(this, tr("Erreur"), tr("Échec de l'ajout !"));
    }
}

/* ==================== SUPPRIMER ==================== */
void gestion_employe::on_btsupprimer_clicked()
{
    QString err = validateFields(false, false, true);
    if (!err.isEmpty()) {
        QMessageBox::warning(this, tr("Erreur de saisie"), err);
        return;
    }

    int id = ui->lineEdit_ID->text().toInt();

    if (etmp.supprimer(id)) {
        QMessageBox::information(this, tr("Succès"), tr("Suppression effectuée !"));
        ui->tableView->setModel(etmp.afficher());
        clearFields();
    } else {
        QMessageBox::critical(this, tr("Erreur"), tr("Suppression non effectuée !"));
    }
}

/* ==================== MODIFIER ==================== */
void gestion_employe::on_bmodifier_clicked()
{
    QString err = validateFields(false, true, false);
    if (!err.isEmpty()) {
        QMessageBox::warning(this, tr("Erreur de saisie"), err);
        return;
    }

    int     id          = ui->lineEdit_ID->text().toInt();
    QString nom         = ui->lineEdit_nom->text();
    QString prenom      = ui->lineEdit_prenom->text();
    QString poste       = ui->lineEdit_poste->text();
    int     cin         = ui->lineEdit_cin->text().toInt();
    int     num         = ui->lineEdit_num->text().toInt();
    QString email       = ui->lineEdit_email->text();
    QString mdp         = ui->lineEdit_mdp->text();
    QDate   dateembauche= ui->dateEdit->date();

    etmp = employe(id, nom, prenom, poste, cin, num, dateembauche, email, mdp);
    if (etmp.modifier(id)) {
        QMessageBox::information(this, tr("Succès"), tr("Modification effectuée !"));
        ui->tableView->setModel(etmp.afficher());
        clearFields();
    } else {
        QMessageBox::critical(this, tr("Erreur"), tr("Échec de la modification !"));
    }
}

/* ==================== RECHERCHER (fill) ==================== */
void gestion_employe::on_pushButton_cin_3_clicked()
{
    bool ok;
    int id = ui->lineEdit_ID->text().toInt(&ok);
    if (!ok || id <= 0) {
        QMessageBox::warning(this, tr("Input error"),
                             tr("Veuillez entrer un ID numérique valide."));
        return;
    }

    QSqlQueryModel *model = etmp.fill(id);
    if (!model) {
        QMessageBox::critical(this, tr("Database error"),
                              tr("Échec de l'exécution de la requête."));
        return;
    }

    if (model->rowCount() == 0) {
        QMessageBox::warning(this, tr("Introuvable"),
                             tr("Aucun employé avec l'ID %1").arg(id));
        clearFields();
        delete model;
        return;
    }

    QSqlRecord r = model->record(0);
    ui->lineEdit_nom->setText   (r.value("NOM").toString());
    ui->lineEdit_prenom->setText(r.value("PRENOM").toString());
    ui->lineEdit_poste->setText (r.value("POSTE").toString());
    ui->lineEdit_cin->setText   (r.value("CIN").toString());
    ui->lineEdit_num->setText   (r.value("NUM").toString());
    ui->lineEdit_email->setText (r.value("EMAIL").toString());
    ui->lineEdit_mdp->setText   (r.value("MDP").toString());

    QDate d = r.value("DATEEMBAUCHE").toDate();
    if (d.isValid())
        ui->dateEdit->setDate(d);
    else
        ui->dateEdit->clear();

    QMessageBox::information(this, tr("Succès"), tr("Données chargées."));
    delete model;
}
