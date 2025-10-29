/********************************************************************************
** Form generated from reading UI file 'logindialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINDIALOG_H
#define UI_LOGINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_LogInDialog
{
public:
    QPushButton *pushButton_login;
    QLabel *label_greeting;
    QLabel *label_login;
    QLabel *label_password;
    QLineEdit *lineEdit_login;
    QLineEdit *lineEdit_password;
    QLabel *label_register;
    QPushButton *pushButton_register;

    void setupUi(QDialog *LogInDialog)
    {
        if (LogInDialog->objectName().isEmpty())
            LogInDialog->setObjectName("LogInDialog");
        LogInDialog->resize(400, 300);
        QFont font;
        font.setPointSize(12);
        LogInDialog->setFont(font);
        pushButton_login = new QPushButton(LogInDialog);
        pushButton_login->setObjectName("pushButton_login");
        pushButton_login->setGeometry(QRect(130, 190, 141, 31));
        pushButton_login->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));
        label_greeting = new QLabel(LogInDialog);
        label_greeting->setObjectName("label_greeting");
        label_greeting->setGeometry(QRect(20, 0, 351, 71));
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        label_greeting->setFont(font1);
        label_greeting->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_greeting->setWordWrap(true);
        label_login = new QLabel(LogInDialog);
        label_login->setObjectName("label_login");
        label_login->setGeometry(QRect(20, 80, 131, 31));
        label_password = new QLabel(LogInDialog);
        label_password->setObjectName("label_password");
        label_password->setGeometry(QRect(20, 130, 131, 31));
        lineEdit_login = new QLineEdit(LogInDialog);
        lineEdit_login->setObjectName("lineEdit_login");
        lineEdit_login->setGeometry(QRect(180, 80, 201, 31));
        lineEdit_login->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        lineEdit_password = new QLineEdit(LogInDialog);
        lineEdit_password->setObjectName("lineEdit_password");
        lineEdit_password->setGeometry(QRect(180, 130, 201, 31));
        lineEdit_password->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_register = new QLabel(LogInDialog);
        label_register->setObjectName("label_register");
        label_register->setGeometry(QRect(10, 250, 161, 31));
        pushButton_register = new QPushButton(LogInDialog);
        pushButton_register->setObjectName("pushButton_register");
        pushButton_register->setGeometry(QRect(180, 250, 161, 31));
        pushButton_register->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));

        retranslateUi(LogInDialog);

        QMetaObject::connectSlotsByName(LogInDialog);
    } // setupUi

    void retranslateUi(QDialog *LogInDialog)
    {
        LogInDialog->setWindowTitle(QCoreApplication::translate("LogInDialog", "\320\222\321\205\320\276\320\264 \320\262 \321\201\320\270\321\201\321\202\320\265\320\274\321\203", nullptr));
        pushButton_login->setText(QCoreApplication::translate("LogInDialog", "\320\222\320\276\320\271\321\202\320\270", nullptr));
        label_greeting->setText(QCoreApplication::translate("LogInDialog", "\320\224\320\276\320\261\321\200\320\276 \320\277\320\276\320\266\320\260\320\273\320\276\320\262\320\260\321\202\321\214 \320\262 MedManager! \320\237\320\276\320\266\320\260\320\273\321\203\320\271\321\201\321\202\320\260, \320\262\320\276\320\271\320\264\320\270\321\202\320\265 \320\270\320\273\320\270 \320\267\320\260\321\200\320\265\320\263\320\270\321\201\321\202\321\200\320\270\321\200\321\203\320\271\321\202\320\265\321\201\321\214:", nullptr));
        label_login->setText(QCoreApplication::translate("LogInDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\273\320\276\320\263\320\270\320\275:", nullptr));
        label_password->setText(QCoreApplication::translate("LogInDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        label_register->setText(QCoreApplication::translate("LogInDialog", "\320\225\321\211\321\221 \320\275\320\265\321\202 \320\260\320\272\320\272\320\260\321\203\320\275\321\202\320\260?", nullptr));
        pushButton_register->setText(QCoreApplication::translate("LogInDialog", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LogInDialog: public Ui_LogInDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINDIALOG_H
