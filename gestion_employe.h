#ifndef GESTION_EMPLOYE_H
#define GESTION_EMPLOYE_H

#include <QMainWindow>
#include <QMessageBox>
#include "employe.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class gestion_employe;
}
QT_END_NAMESPACE

class gestion_employe : public QMainWindow
{
    Q_OBJECT

public:
    explicit gestion_employe(QWidget *parent = nullptr);
    ~gestion_employe();

private slots:
    void on_btajouter_clicked();
    void on_btsupprimer_clicked();
    void on_bmodifier_clicked();

    void on_pushButton_cin_3_clicked();

    void clearFields();

    QString validateFields(bool forAdd, bool forModify, bool forDelete) const ;

private:
    Ui::gestion_employe *ui;
    employe etmp; // ✅ plus d’erreur ici
};

#endif // GESTION_EMPLOYE_H
