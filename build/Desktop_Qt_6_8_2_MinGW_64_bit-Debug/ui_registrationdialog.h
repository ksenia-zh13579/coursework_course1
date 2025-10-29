/********************************************************************************
** Form generated from reading UI file 'registrationdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTRATIONDIALOG_H
#define UI_REGISTRATIONDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_RegistrationDialog
{
public:
    QLabel *label_greeting;
    QLabel *label_name;
    QLabel *label_login;
    QLabel *label_password;
    QLabel *label_password_repeat;
    QLineEdit *lineEdit_name;
    QLineEdit *lineEdit_login;
    QLineEdit *lineEdit_password;
    QLineEdit *lineEdit_password_repeat;
    QPushButton *pushButton_register;
    QPushButton *pushButton_to_login;

    void setupUi(QDialog *RegistrationDialog)
    {
        if (RegistrationDialog->objectName().isEmpty())
            RegistrationDialog->setObjectName("RegistrationDialog");
        RegistrationDialog->resize(400, 344);
        QFont font;
        font.setPointSize(12);
        RegistrationDialog->setFont(font);
        label_greeting = new QLabel(RegistrationDialog);
        label_greeting->setObjectName("label_greeting");
        label_greeting->setGeometry(QRect(40, 10, 311, 71));
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        label_greeting->setFont(font1);
        label_greeting->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_greeting->setWordWrap(true);
        label_name = new QLabel(RegistrationDialog);
        label_name->setObjectName("label_name");
        label_name->setGeometry(QRect(20, 90, 151, 31));
        label_login = new QLabel(RegistrationDialog);
        label_login->setObjectName("label_login");
        label_login->setGeometry(QRect(20, 140, 151, 31));
        label_password = new QLabel(RegistrationDialog);
        label_password->setObjectName("label_password");
        label_password->setGeometry(QRect(20, 190, 151, 31));
        label_password_repeat = new QLabel(RegistrationDialog);
        label_password_repeat->setObjectName("label_password_repeat");
        label_password_repeat->setGeometry(QRect(20, 240, 151, 31));
        lineEdit_name = new QLineEdit(RegistrationDialog);
        lineEdit_name->setObjectName("lineEdit_name");
        lineEdit_name->setGeometry(QRect(190, 90, 181, 31));
        lineEdit_name->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        lineEdit_login = new QLineEdit(RegistrationDialog);
        lineEdit_login->setObjectName("lineEdit_login");
        lineEdit_login->setGeometry(QRect(190, 140, 181, 31));
        lineEdit_login->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        lineEdit_password = new QLineEdit(RegistrationDialog);
        lineEdit_password->setObjectName("lineEdit_password");
        lineEdit_password->setGeometry(QRect(190, 190, 181, 31));
        lineEdit_password->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        lineEdit_password_repeat = new QLineEdit(RegistrationDialog);
        lineEdit_password_repeat->setObjectName("lineEdit_password_repeat");
        lineEdit_password_repeat->setGeometry(QRect(190, 240, 181, 31));
        lineEdit_password_repeat->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        pushButton_register = new QPushButton(RegistrationDialog);
        pushButton_register->setObjectName("pushButton_register");
        pushButton_register->setGeometry(QRect(20, 290, 181, 31));
        pushButton_register->setFont(font1);
        pushButton_register->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));
        pushButton_to_login = new QPushButton(RegistrationDialog);
        pushButton_to_login->setObjectName("pushButton_to_login");
        pushButton_to_login->setGeometry(QRect(240, 290, 141, 31));
        pushButton_to_login->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));

        retranslateUi(RegistrationDialog);

        QMetaObject::connectSlotsByName(RegistrationDialog);
    } // setupUi

    void retranslateUi(QDialog *RegistrationDialog)
    {
        RegistrationDialog->setWindowTitle(QCoreApplication::translate("RegistrationDialog", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
        label_greeting->setText(QCoreApplication::translate("RegistrationDialog", "\320\224\320\276\320\261\321\200\320\276 \320\277\320\276\320\266\320\260\320\273\320\276\320\262\320\260\321\202\321\214 \320\262 MedManager! \320\237\320\276\320\266\320\260\320\273\321\203\320\271\321\201\321\202\320\260, \320\267\320\260\321\200\320\265\320\263\320\270\321\201\321\202\321\200\320\270\321\200\321\203\320\271\321\202\320\265\321\201\321\214:", nullptr));
        label_name->setText(QCoreApplication::translate("RegistrationDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \321\201\320\262\320\276\321\221 \320\270\320\274\321\217:", nullptr));
        label_login->setText(QCoreApplication::translate("RegistrationDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\273\320\276\320\263\320\270\320\275:", nullptr));
        label_password->setText(QCoreApplication::translate("RegistrationDialog", "\320\237\321\200\320\270\320\264\321\203\320\274\320\260\320\271\321\202\320\265 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        label_password_repeat->setText(QCoreApplication::translate("RegistrationDialog", "\320\237\320\276\320\262\321\202\320\276\321\200\320\270\321\202\320\265 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        pushButton_register->setText(QCoreApplication::translate("RegistrationDialog", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
        pushButton_to_login->setText(QCoreApplication::translate("RegistrationDialog", "\320\222\320\265\321\200\320\275\321\203\321\202\321\214\321\201\321\217 \320\272\320\276 \320\262\321\205\320\276\320\264\321\203", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegistrationDialog: public Ui_RegistrationDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTRATIONDIALOG_H
