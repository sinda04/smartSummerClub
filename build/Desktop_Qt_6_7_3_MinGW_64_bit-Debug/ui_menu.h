/********************************************************************************
** Form generated from reading UI file 'menu.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MENU_H
#define UI_MENU_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Menu
{
public:
    QWidget *centralwidget;
    QFrame *frame_6;
    QFrame *frame_4;
    QFrame *frame_5;
    QFrame *frame;
    QFrame *frame_2;
    QLabel *label;
    QFrame *frame_3;
    QLabel *label_2;
    QPushButton *pushButton_gestionemploye;
    QPushButton *pushButton;
    QPushButton *pushButton_gestionequipement;
    QPushButton *pushButton_gestionservice;
    QPushButton *pushButton_gestionformation;
    QPushButton *pushButton_gestionapprenant;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Menu)
    {
        if (Menu->objectName().isEmpty())
            Menu->setObjectName("Menu");
        Menu->resize(1920, 1080);
        centralwidget = new QWidget(Menu);
        centralwidget->setObjectName("centralwidget");
        frame_6 = new QFrame(centralwidget);
        frame_6->setObjectName("frame_6");
        frame_6->setGeometry(QRect(1330, 90, 51, 511));
        frame_6->setStyleSheet(QString::fromUtf8("border : 3px solid #6aa6da;\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:20px;\n"
""));
        frame_6->setFrameShape(QFrame::Shape::StyledPanel);
        frame_6->setFrameShadow(QFrame::Shadow::Raised);
        frame_4 = new QFrame(centralwidget);
        frame_4->setObjectName("frame_4");
        frame_4->setGeometry(QRect(-30, 90, 61, 511));
        frame_4->setStyleSheet(QString::fromUtf8("border : 3px solid #6aa6da;\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:20px;\n"
""));
        frame_4->setFrameShape(QFrame::Shape::StyledPanel);
        frame_4->setFrameShadow(QFrame::Shadow::Raised);
        frame_5 = new QFrame(frame_4);
        frame_5->setObjectName("frame_5");
        frame_5->setGeometry(QRect(0, 0, 71, 511));
        frame_5->setStyleSheet(QString::fromUtf8("border : 3px solid #6aa6da;\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius:20px;\n"
""));
        frame_5->setFrameShape(QFrame::Shape::StyledPanel);
        frame_5->setFrameShadow(QFrame::Shadow::Raised);
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(10, 20, 1341, 721));
        frame->setStyleSheet(QString::fromUtf8("background-color: rgb(4, 4, 87);\n"
"background-color: rgb(106, 166, 218);\n"
"\n"
"border-radius: 30px;\n"
"border: none;"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        frame_2 = new QFrame(frame);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(-50, 70, 891, 511));
        frame_2->setStyleSheet(QString::fromUtf8("border : 3px solid #ffffff;\n"
""));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        label = new QLabel(frame_2);
        label->setObjectName("label");
        label->setGeometry(QRect(210, 30, 501, 451));
        label->setStyleSheet(QString::fromUtf8("border-radius : 20px;\n"
"background-color: rgb(240, 195, 0);\n"
"background-color: rgb(106, 166, 218);\n"
"border : none;"));
        label->setPixmap(QPixmap(QString::fromUtf8(":/img/image.png")));
        label->setScaledContents(true);
        frame_3 = new QFrame(frame);
        frame_3->setObjectName("frame_3");
        frame_3->setGeometry(QRect(900, 70, 481, 511));
        frame_3->setStyleSheet(QString::fromUtf8("border : 3px solid #ffffff\n"
";"));
        frame_3->setFrameShape(QFrame::Shape::StyledPanel);
        frame_3->setFrameShadow(QFrame::Shadow::Raised);
        label_2 = new QLabel(frame_3);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(590, 430, 41, 31));
        label_2->setStyleSheet(QString::fromUtf8("border :none;"));
        label_2->setPixmap(QPixmap(QString::fromUtf8(":/img/reglage.png")));
        label_2->setScaledContents(true);
        pushButton_gestionemploye = new QPushButton(frame_3);
        pushButton_gestionemploye->setObjectName("pushButton_gestionemploye");
        pushButton_gestionemploye->setGeometry(QRect(100, 50, 241, 61));
        pushButton_gestionemploye->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgb(229, 229, 229);\n"
"border: 3px solid #040457;\n"
"	color: rgb(4, 4, 87);\n"
"border-radius: 20px;\n"
"	font: 700 9pt \"Rockwell\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	border: 3px solid #ffffff;\n"
"	border-radius:10px;\n"
"}"));
        pushButton = new QPushButton(frame_3);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(100, 120, 241, 61));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgb(229, 229, 229);\n"
"border: 3px solid #040457;\n"
"	color: rgb(4, 4, 87);\n"
"border-radius: 20px;\n"
"	font: 700 9pt \"Rockwell\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	border: 3px solid #ffffff;\n"
"	border-radius:10px;\n"
"}"));
        pushButton_gestionequipement = new QPushButton(frame_3);
        pushButton_gestionequipement->setObjectName("pushButton_gestionequipement");
        pushButton_gestionequipement->setGeometry(QRect(100, 330, 241, 61));
        pushButton_gestionequipement->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgb(229, 229, 229);\n"
"border: 3px solid #040457;\n"
"	color: rgb(4, 4, 87);\n"
"border-radius: 20px;\n"
"	font: 700 9pt \"Rockwell\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	border: 3px solid #ffffff;\n"
"	border-radius:10px;\n"
"}"));
        pushButton_gestionservice = new QPushButton(frame_3);
        pushButton_gestionservice->setObjectName("pushButton_gestionservice");
        pushButton_gestionservice->setGeometry(QRect(100, 400, 241, 61));
        pushButton_gestionservice->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgb(229, 229, 229);\n"
"border: 3px solid #040457;\n"
"	color: rgb(4, 4, 87);\n"
"border-radius: 20px;\n"
"	font: 700 9pt \"Rockwell\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	border: 3px solid #ffffff;\n"
"	border-radius:10px;\n"
"}"));
        pushButton_gestionformation = new QPushButton(frame_3);
        pushButton_gestionformation->setObjectName("pushButton_gestionformation");
        pushButton_gestionformation->setGeometry(QRect(100, 190, 241, 61));
        pushButton_gestionformation->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgb(229, 229, 229);\n"
"border: 3px solid #040457;\n"
"	color: rgb(4, 4, 87);\n"
"border-radius: 20px;\n"
"	font: 700 9pt \"Rockwell\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	border: 3px solid #ffffff;\n"
"	border-radius:10px;\n"
"}"));
        pushButton_gestionapprenant = new QPushButton(frame_3);
        pushButton_gestionapprenant->setObjectName("pushButton_gestionapprenant");
        pushButton_gestionapprenant->setGeometry(QRect(100, 260, 241, 61));
        pushButton_gestionapprenant->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: rgb(229, 229, 229);\n"
"border: 3px solid #040457;\n"
"	color: rgb(4, 4, 87);\n"
"border-radius: 20px;\n"
"	font: 700 9pt \"Rockwell\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	border: 3px solid #ffffff;\n"
"	border-radius:10px;\n"
"}"));
        frame_3->raise();
        frame_2->raise();
        Menu->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Menu);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 26));
        Menu->setMenuBar(menubar);
        statusbar = new QStatusBar(Menu);
        statusbar->setObjectName("statusbar");
        Menu->setStatusBar(statusbar);

        retranslateUi(Menu);

        QMetaObject::connectSlotsByName(Menu);
    } // setupUi

    void retranslateUi(QMainWindow *Menu)
    {
        Menu->setWindowTitle(QCoreApplication::translate("Menu", "Menu", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        pushButton_gestionemploye->setText(QCoreApplication::translate("Menu", "Gestion des employ\303\251s ", nullptr));
        pushButton->setText(QCoreApplication::translate("Menu", "Gestion des formateurs", nullptr));
        pushButton_gestionequipement->setText(QCoreApplication::translate("Menu", "Gestion des equipements", nullptr));
        pushButton_gestionservice->setText(QCoreApplication::translate("Menu", "gestion des Services", nullptr));
        pushButton_gestionformation->setText(QCoreApplication::translate("Menu", "Gestion des formations", nullptr));
        pushButton_gestionapprenant->setText(QCoreApplication::translate("Menu", "Gestion des apprenants", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Menu: public Ui_Menu {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MENU_H
