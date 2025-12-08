/********************************************************************************
** Form generated from reading UI file 'gestion_employe.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GESTION_EMPLOYE_H
#define UI_GESTION_EMPLOYE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_gestion_employe
{
public:
    QWidget *centralwidget;
    QWidget *Formateur;
    QFrame *frame_6;
    QLabel *label_specialite_3;
    QLineEdit *lineEdit_cin;
    QLabel *label_contact_3;
    QLineEdit *lineEdit_num;
    QLabel *label_prenom_4;
    QLineEdit *lineEdit_nom;
    QLineEdit *lineEdit_prenom;
    QPushButton *pushButton_cin_3;
    QLabel *label_cin_4;
    QLabel *label_cin_5;
    QDateEdit *dateEdit;
    QLabel *label_embauhe_4;
    QPushButton *pushButton_ANNULER_3;
    QPushButton *btajouter;
    QLineEdit *lineEdit_poste;
    QLabel *label_specialite_4;
    QLineEdit *lineEdit_ID;
    QLabel *label_specialite_5;
    QLineEdit *lineEdit_email;
    QLabel *label_specialite_6;
    QLineEdit *lineEdit_mdp;
    QFrame *frame_7;
    QLabel *label_embauhe_5;
    QFrame *frame_8;
    QLineEdit *lineEdit_RECHERCHE_2;
    QPushButton *pushButton_17;
    QPushButton *btsupprimer;
    QPushButton *pushButton_stat_2;
    QLabel *label_2;
    QPushButton *pushButton_stat;
    QTableView *tableView;
    QLabel *label;
    QFrame *frame_5;
    QFrame *frame;
    QPushButton *pushButton_11;
    QPushButton *pushButton_12;
    QPushButton *pushButton_13;
    QPushButton *pushButton_14;
    QPushButton *pushButton_16;
    QPushButton *pushButton_10;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *gestion_employe)
    {
        if (gestion_employe->objectName().isEmpty())
            gestion_employe->setObjectName("gestion_employe");
        gestion_employe->resize(1920, 1080);
        gestion_employe->setStyleSheet(QString::fromUtf8("background-color: rgb(4, 4, 87);"));
        centralwidget = new QWidget(gestion_employe);
        centralwidget->setObjectName("centralwidget");
        Formateur = new QWidget(centralwidget);
        Formateur->setObjectName("Formateur");
        Formateur->setGeometry(QRect(250, 10, 1271, 751));
        Formateur->setMaximumSize(QSize(2000, 2000));
        Formateur->setBaseSize(QSize(1000, 1000));
        Formateur->setMouseTracking(false);
        Formateur->setTabletTracking(false);
        Formateur->setAutoFillBackground(false);
        Formateur->setStyleSheet(QString::fromUtf8("background-color: rgb(106, 166, 218);\n"
"\n"
"border-radius:30px;"));
        frame_6 = new QFrame(Formateur);
        frame_6->setObjectName("frame_6");
        frame_6->setGeometry(QRect(40, 40, 271, 701));
        frame_6->setStyleSheet(QString::fromUtf8("background-color: rgb(58, 196, 255);\n"
"background-color: rgb(83, 130, 171);\n"
"border-radius:20px;\n"
"\n"
""));
        frame_6->setFrameShape(QFrame::Shape::StyledPanel);
        frame_6->setFrameShadow(QFrame::Shadow::Raised);
        label_specialite_3 = new QLabel(frame_6);
        label_specialite_3->setObjectName("label_specialite_3");
        label_specialite_3->setGeometry(QRect(30, 380, 111, 20));
        label_specialite_3->setStyleSheet(QString::fromUtf8("color: rgb(4, 4, 87);"));
        lineEdit_cin = new QLineEdit(frame_6);
        lineEdit_cin->setObjectName("lineEdit_cin");
        lineEdit_cin->setGeometry(QRect(30, 60, 113, 26));
        lineEdit_cin->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
""));
        lineEdit_cin->setMaxLength(8);
        label_contact_3 = new QLabel(frame_6);
        label_contact_3->setObjectName("label_contact_3");
        label_contact_3->setGeometry(QRect(30, 240, 63, 20));
        lineEdit_num = new QLineEdit(frame_6);
        lineEdit_num->setObjectName("lineEdit_num");
        lineEdit_num->setGeometry(QRect(30, 270, 113, 26));
        lineEdit_num->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;"));
        label_prenom_4 = new QLabel(frame_6);
        label_prenom_4->setObjectName("label_prenom_4");
        label_prenom_4->setGeometry(QRect(30, 180, 63, 20));
        lineEdit_nom = new QLineEdit(frame_6);
        lineEdit_nom->setObjectName("lineEdit_nom");
        lineEdit_nom->setGeometry(QRect(30, 130, 113, 26));
        lineEdit_nom->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;"));
        lineEdit_nom->setMaxLength(20);
        lineEdit_prenom = new QLineEdit(frame_6);
        lineEdit_prenom->setObjectName("lineEdit_prenom");
        lineEdit_prenom->setGeometry(QRect(30, 200, 113, 26));
        lineEdit_prenom->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;"));
        pushButton_cin_3 = new QPushButton(frame_6);
        pushButton_cin_3->setObjectName("pushButton_cin_3");
        pushButton_cin_3->setGeometry(QRect(160, 60, 51, 20));
        pushButton_cin_3->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"color: rgb(162, 162, 162);\n"
"border-radius:10px;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(162, 162, 162);\n"
"	color: rgb(255, 255, 255);\n"
"}\n"
"\n"
"\n"
"\n"
""));
        label_cin_4 = new QLabel(frame_6);
        label_cin_4->setObjectName("label_cin_4");
        label_cin_4->setGeometry(QRect(30, 40, 31, 20));
        label_cin_5 = new QLabel(frame_6);
        label_cin_5->setObjectName("label_cin_5");
        label_cin_5->setGeometry(QRect(30, 110, 41, 20));
        dateEdit = new QDateEdit(frame_6);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setGeometry(QRect(30, 340, 121, 21));
        dateEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;"));
        label_embauhe_4 = new QLabel(frame_6);
        label_embauhe_4->setObjectName("label_embauhe_4");
        label_embauhe_4->setGeometry(QRect(20, 310, 131, 20));
        pushButton_ANNULER_3 = new QPushButton(frame_6);
        pushButton_ANNULER_3->setObjectName("pushButton_ANNULER_3");
        pushButton_ANNULER_3->setGeometry(QRect(200, 670, 61, 21));
        pushButton_ANNULER_3->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"color: rgb(162, 162, 162);\n"
"border-radius:10px;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(162, 162, 162);\n"
"	color: rgb(255, 255, 255);\n"
"}\n"
"\n"
"\n"
"\n"
""));
        btajouter = new QPushButton(frame_6);
        btajouter->setObjectName("btajouter");
        btajouter->setGeometry(QRect(200, 640, 61, 21));
        btajouter->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"color: rgb(162, 162, 162);\n"
"border-radius:10px;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(162, 162, 162);\n"
"	color: rgb(255, 255, 255);\n"
"}\n"
"\n"
"\n"
"\n"
"\n"
""));
        lineEdit_poste = new QLineEdit(frame_6);
        lineEdit_poste->setObjectName("lineEdit_poste");
        lineEdit_poste->setGeometry(QRect(30, 410, 121, 26));
        lineEdit_poste->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
""));
        label_specialite_4 = new QLabel(frame_6);
        label_specialite_4->setObjectName("label_specialite_4");
        label_specialite_4->setGeometry(QRect(30, 450, 111, 20));
        label_specialite_4->setStyleSheet(QString::fromUtf8("color: rgb(4, 4, 87);"));
        lineEdit_ID = new QLineEdit(frame_6);
        lineEdit_ID->setObjectName("lineEdit_ID");
        lineEdit_ID->setGeometry(QRect(30, 480, 121, 26));
        lineEdit_ID->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
""));
        label_specialite_5 = new QLabel(frame_6);
        label_specialite_5->setObjectName("label_specialite_5");
        label_specialite_5->setGeometry(QRect(30, 520, 111, 20));
        label_specialite_5->setStyleSheet(QString::fromUtf8("color: rgb(4, 4, 87);"));
        lineEdit_email = new QLineEdit(frame_6);
        lineEdit_email->setObjectName("lineEdit_email");
        lineEdit_email->setGeometry(QRect(30, 550, 121, 26));
        lineEdit_email->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
""));
        label_specialite_6 = new QLabel(frame_6);
        label_specialite_6->setObjectName("label_specialite_6");
        label_specialite_6->setGeometry(QRect(30, 590, 111, 20));
        label_specialite_6->setStyleSheet(QString::fromUtf8("color: rgb(4, 4, 87);"));
        lineEdit_mdp = new QLineEdit(frame_6);
        lineEdit_mdp->setObjectName("lineEdit_mdp");
        lineEdit_mdp->setGeometry(QRect(30, 620, 121, 26));
        lineEdit_mdp->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
""));
        frame_7 = new QFrame(Formateur);
        frame_7->setObjectName("frame_7");
        frame_7->setGeometry(QRect(70, 20, 211, 41));
        frame_7->setStyleSheet(QString::fromUtf8("background-color: rgb(100, 157, 206);\n"
"border: 3px solid #040457;\n"
"border-radius:20px;"));
        frame_7->setFrameShape(QFrame::Shape::StyledPanel);
        frame_7->setFrameShadow(QFrame::Shadow::Raised);
        label_embauhe_5 = new QLabel(frame_7);
        label_embauhe_5->setObjectName("label_embauhe_5");
        label_embauhe_5->setGeometry(QRect(30, 10, 161, 20));
        label_embauhe_5->setStyleSheet(QString::fromUtf8("background-color: rgb(100, 157, 206);\n"
"border: 2px solid #649dce;\n"
""));
        frame_8 = new QFrame(Formateur);
        frame_8->setObjectName("frame_8");
        frame_8->setGeometry(QRect(330, 40, 1001, 681));
        frame_8->setStyleSheet(QString::fromUtf8("border: 3px solid #040457;\n"
"border-radius:20px;\n"
""));
        frame_8->setFrameShape(QFrame::Shape::StyledPanel);
        frame_8->setFrameShadow(QFrame::Shadow::Raised);
        lineEdit_RECHERCHE_2 = new QLineEdit(frame_8);
        lineEdit_RECHERCHE_2->setObjectName("lineEdit_RECHERCHE_2");
        lineEdit_RECHERCHE_2->setGeometry(QRect(410, 190, 321, 31));
        lineEdit_RECHERCHE_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
"border: 3px solid #ffffff;\n"
"color: rgb(162, 162, 162);"));
        pushButton_17 = new QPushButton(frame_8);
        pushButton_17->setObjectName("pushButton_17");
        pushButton_17->setGeometry(QRect(180, 170, 81, 31));
        pushButton_17->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
"border: 3px solid #ffffff;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(220, 220, 220);\n"
"	color: rgb(90, 90, 90);\n"
"\n"
"	border-radius:10px;\n"
"}\n"
""));
        btsupprimer = new QPushButton(frame_8);
        btsupprimer->setObjectName("btsupprimer");
        btsupprimer->setGeometry(QRect(180, 110, 41, 31));
        btsupprimer->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
"border: 3px solid #ffffff;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(220, 220, 220);\n"
"	color: rgb(90, 90, 90);\n"
"\n"
"	border-radius:10px;\n"
"}\n"
""));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/img/poubelle.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btsupprimer->setIcon(icon);
        pushButton_stat_2 = new QPushButton(frame_8);
        pushButton_stat_2->setObjectName("pushButton_stat_2");
        pushButton_stat_2->setGeometry(QRect(30, 110, 91, 31));
        pushButton_stat_2->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
"border: 3px solid #ffffff;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(220, 220, 220);\n"
"	color: rgb(90, 90, 90);\n"
"	border-radius:10px;\n"
"}\n"
""));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/img/money.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton_stat_2->setIcon(icon1);
        label_2 = new QLabel(frame_8);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(310, 50, 331, 51));
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgb(106, 166, 218);\n"
"color: rgb(83, 130, 171);\n"
"color: rgb(157, 235, 255);\n"
"border: none;\n"
"font: 30pt \"Rockwell\";"));
        pushButton_stat = new QPushButton(frame_8);
        pushButton_stat->setObjectName("pushButton_stat");
        pushButton_stat->setGeometry(QRect(30, 170, 111, 29));
        pushButton_stat->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
"border: 3px solid #ffffff;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(220, 220, 220);\n"
"	color: rgb(90, 90, 90);\n"
"\n"
"	border-radius:10px;\n"
"}\n"
""));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/img/stat.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton_stat->setIcon(icon2);
        tableView = new QTableView(frame_8);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(40, 340, 881, 192));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 20, 161, 101));
        label->setPixmap(QPixmap(QString::fromUtf8("../../Images/Captures d\342\200\231\303\251cran/image1.png")));
        label->setScaledContents(true);
        frame_5 = new QFrame(centralwidget);
        frame_5->setObjectName("frame_5");
        frame_5->setGeometry(QRect(20, 150, 181, 471));
        frame_5->setStyleSheet(QString::fromUtf8("\n"
"background-color: rgb(240, 195, 0);\n"
"border-radius:10px;\n"
"border: 2px solid #f0c300;\n"
"background-color: rgb(4, 4, 87);"));
        frame_5->setFrameShape(QFrame::Shape::StyledPanel);
        frame_5->setFrameShadow(QFrame::Shadow::Raised);
        frame = new QFrame(frame_5);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(10, 10, 161, 451));
        frame->setStyleSheet(QString::fromUtf8("\n"
"background-color: rgb(240, 195, 0);\n"
"border-radius:10px;"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        pushButton_11 = new QPushButton(frame);
        pushButton_11->setObjectName("pushButton_11");
        pushButton_11->setGeometry(QRect(30, 160, 101, 29));
        pushButton_11->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	font: 700 9pt \"Rockwell\";\n"
"background-color: rgb(255, 255, 255);\n"
"	color: rgb(4, 4, 87);\n"
"	border-radius:10px;\n"
"	font: 700 8pt \"Rockwell\";\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(236, 236, 236);\n"
"	color: #000000;\n"
"	border: 1px solid #ffffff;\n"
"	border-radius:5px;\n"
"}"));
        pushButton_12 = new QPushButton(frame);
        pushButton_12->setObjectName("pushButton_12");
        pushButton_12->setGeometry(QRect(30, 220, 101, 29));
        pushButton_12->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	font: 700 9pt \"Rockwell\";\n"
"background-color: rgb(255, 255, 255);\n"
"	color: rgb(4, 4, 87);\n"
"	border-radius:10px;\n"
"	font: 700 8pt \"Rockwell\";\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(236, 236, 236);\n"
"	color: #000000;\n"
"	border: 1px solid #ffffff;\n"
"	border-radius:5px;\n"
"}"));
        pushButton_13 = new QPushButton(frame);
        pushButton_13->setObjectName("pushButton_13");
        pushButton_13->setGeometry(QRect(30, 340, 101, 29));
        pushButton_13->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	font: 700 9pt \"Rockwell\";\n"
"background-color: rgb(255, 255, 255);\n"
"	color: rgb(4, 4, 87);\n"
"	border-radius:10px;\n"
"	font: 700 8pt \"Rockwell\";\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(236, 236, 236);\n"
"	color: #000000;\n"
"	border: 1px solid #ffffff;\n"
"	border-radius:5px;\n"
"}"));
        pushButton_14 = new QPushButton(frame);
        pushButton_14->setObjectName("pushButton_14");
        pushButton_14->setGeometry(QRect(30, 280, 101, 29));
        pushButton_14->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	font: 700 9pt \"Rockwell\";\n"
"background-color: rgb(255, 255, 255);\n"
"	color: rgb(4, 4, 87);\n"
"	border-radius:10px;\n"
"	font: 700 8pt \"Rockwell\";\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(236, 236, 236);\n"
"	color: #000000;\n"
"	border: 1px solid #ffffff;\n"
"	border-radius:5px;\n"
"}"));
        pushButton_16 = new QPushButton(frame);
        pushButton_16->setObjectName("pushButton_16");
        pushButton_16->setGeometry(QRect(30, 100, 101, 29));
        pushButton_16->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"\n"
"	font: 700 9pt \"Rockwell\";\n"
"background-color: rgb(255, 255, 255);\n"
"	color: rgb(4, 4, 87);\n"
"	border-radius:10px;\n"
"	font: 700 8pt \"Rockwell\";\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: rgb(233, 233, 233);\n"
"	color: #000000;\n"
"	border: 1px solid #ffffff;\n"
"	border-radius:5px;\n"
"}"));
        pushButton_10 = new QPushButton(frame);
        pushButton_10->setObjectName("pushButton_10");
        pushButton_10->setGeometry(QRect(-10, 30, 181, 41));
        pushButton_10->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"border-radius:10px;\n"
"border: 2px solid #fff957;\n"
"	color: rgb(4, 4, 87);\n"
"	font: 700 8pt \"Rockwell\";\n"
"\n"
""));
        gestion_employe->setCentralWidget(centralwidget);
        frame_5->raise();
        Formateur->raise();
        label->raise();
        menubar = new QMenuBar(gestion_employe);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 26));
        gestion_employe->setMenuBar(menubar);
        statusbar = new QStatusBar(gestion_employe);
        statusbar->setObjectName("statusbar");
        gestion_employe->setStatusBar(statusbar);

        retranslateUi(gestion_employe);

        QMetaObject::connectSlotsByName(gestion_employe);
    } // setupUi

    void retranslateUi(QMainWindow *gestion_employe)
    {
        gestion_employe->setWindowTitle(QCoreApplication::translate("gestion_employe", "MainWindow", nullptr));
        label_specialite_3->setText(QCoreApplication::translate("gestion_employe", "poste :", nullptr));
        label_contact_3->setText(QCoreApplication::translate("gestion_employe", "num :", nullptr));
        label_prenom_4->setText(QCoreApplication::translate("gestion_employe", "Pr\303\251nom :", nullptr));
        pushButton_cin_3->setText(QCoreApplication::translate("gestion_employe", "Valider", nullptr));
        label_cin_4->setText(QCoreApplication::translate("gestion_employe", "CIN :", nullptr));
        label_cin_5->setText(QCoreApplication::translate("gestion_employe", " Nom :", nullptr));
        label_embauhe_4->setText(QCoreApplication::translate("gestion_employe", "Date d'embauche :", nullptr));
        pushButton_ANNULER_3->setText(QCoreApplication::translate("gestion_employe", "Annuler", nullptr));
        btajouter->setText(QCoreApplication::translate("gestion_employe", "Ajouter", nullptr));
        lineEdit_poste->setText(QString());
        label_specialite_4->setText(QCoreApplication::translate("gestion_employe", "id :", nullptr));
        lineEdit_ID->setText(QString());
        label_specialite_5->setText(QCoreApplication::translate("gestion_employe", "e-mai :l", nullptr));
        lineEdit_email->setText(QString());
        label_specialite_6->setText(QCoreApplication::translate("gestion_employe", "mdp :", nullptr));
        lineEdit_mdp->setText(QString());
        label_embauhe_5->setText(QCoreApplication::translate("gestion_employe", "Ajouter un employe", nullptr));
        lineEdit_RECHERCHE_2->setText(QCoreApplication::translate("gestion_employe", "    Rechercher un formateur \303\240 partir de son ID", nullptr));
        pushButton_17->setText(QCoreApplication::translate("gestion_employe", "Modifier", nullptr));
        btsupprimer->setText(QString());
        pushButton_stat_2->setText(QCoreApplication::translate("gestion_employe", " Rapport", nullptr));
        label_2->setText(QCoreApplication::translate("gestion_employe", "EMPLOYE", nullptr));
        pushButton_stat->setText(QCoreApplication::translate("gestion_employe", " Statistiques", nullptr));
        label->setText(QString());
        pushButton_11->setText(QCoreApplication::translate("gestion_employe", "Formations", nullptr));
        pushButton_12->setText(QCoreApplication::translate("gestion_employe", "Equipement", nullptr));
        pushButton_13->setText(QCoreApplication::translate("gestion_employe", "Services", nullptr));
        pushButton_14->setText(QCoreApplication::translate("gestion_employe", "Apprenant", nullptr));
        pushButton_16->setText(QCoreApplication::translate("gestion_employe", "Formateurs", nullptr));
        pushButton_10->setText(QCoreApplication::translate("gestion_employe", "Employ\303\251", nullptr));
    } // retranslateUi

};

namespace Ui {
    class gestion_employe: public Ui_gestion_employe {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GESTION_EMPLOYE_H
