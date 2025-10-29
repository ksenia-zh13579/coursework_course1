/********************************************************************************
** Form generated from reading UI file 'loginwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINWIDGET_H
#define UI_LOGINWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LogInWidget
{
public:
    QLabel *label_greeting;
    QLabel *label_login;
    QLabel *label_password;
    QLineEdit *lineEdit_login;
    QLineEdit *lineEdit_password;
    QPushButton *pushButton_enter;
    QLabel *label_registration;
    QPushButton *pushButton_registration;

    void setupUi(QWidget *LogInWidget)
    {
        if (LogInWidget->objectName().isEmpty())
            LogInWidget->setObjectName("LogInWidget");
        LogInWidget->resize(462, 267);
        QFont font;
        font.setPointSize(12);
        LogInWidget->setFont(font);
        label_greeting = new QLabel(LogInWidget);
        label_greeting->setObjectName("label_greeting");
        label_greeting->setGeometry(QRect(30, 20, 401, 51));
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        label_greeting->setFont(font1);
        label_greeting->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        label_greeting->setWordWrap(true);
        label_login = new QLabel(LogInWidget);
        label_login->setObjectName("label_login");
        label_login->setGeometry(QRect(20, 80, 121, 31));
        label_password = new QLabel(LogInWidget);
        label_password->setObjectName("label_password");
        label_password->setGeometry(QRect(20, 120, 121, 31));
        lineEdit_login = new QLineEdit(LogInWidget);
        lineEdit_login->setObjectName("lineEdit_login");
        lineEdit_login->setGeometry(QRect(190, 80, 231, 31));
        lineEdit_password = new QLineEdit(LogInWidget);
        lineEdit_password->setObjectName("lineEdit_password");
        lineEdit_password->setGeometry(QRect(190, 120, 231, 31));
        pushButton_enter = new QPushButton(LogInWidget);
        pushButton_enter->setObjectName("pushButton_enter");
        pushButton_enter->setGeometry(QRect(180, 170, 121, 31));
        pushButton_enter->setFont(font1);
        label_registration = new QLabel(LogInWidget);
        label_registration->setObjectName("label_registration");
        label_registration->setGeometry(QRect(20, 220, 151, 31));
        pushButton_registration = new QPushButton(LogInWidget);
        pushButton_registration->setObjectName("pushButton_registration");
        pushButton_registration->setGeometry(QRect(190, 220, 201, 31));
        pushButton_registration->setFont(font1);

        retranslateUi(LogInWidget);

        QMetaObject::connectSlotsByName(LogInWidget);
    } // setupUi

    void retranslateUi(QWidget *LogInWidget)
    {
        LogInWidget->setWindowTitle(QCoreApplication::translate("LogInWidget", "\320\222\321\205\320\276\320\264 \320\262 \321\201\320\270\321\201\321\202\320\265\320\274\321\203", nullptr));
        label_greeting->setText(QCoreApplication::translate("LogInWidget", "\320\224\320\276\320\261\321\200\320\276 \320\277\320\276\320\266\320\260\320\273\320\276\320\262\320\260\321\202\321\214 \320\262 MedMenager! \320\237\320\276\320\266\320\260\320\273\321\203\320\271\321\201\321\202\320\260, \320\262\320\276\320\271\320\264\320\270\321\202\320\265 \320\270\320\273\320\270 \320\267\320\260\321\200\320\265\320\263\320\270\321\201\321\202\321\200\320\270\321\200\321\203\320\271\321\202\320\265\321\201\321\214:", nullptr));
        label_login->setText(QCoreApplication::translate("LogInWidget", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\273\320\276\320\263\320\270\320\275:", nullptr));
        label_password->setText(QCoreApplication::translate("LogInWidget", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        pushButton_enter->setText(QCoreApplication::translate("LogInWidget", "\320\222\320\276\320\271\321\202\320\270", nullptr));
        label_registration->setText(QCoreApplication::translate("LogInWidget", "\320\225\321\211\321\221 \320\275\320\265\321\202 \320\260\320\272\320\272\320\260\321\203\320\275\321\202\320\260?", nullptr));
        pushButton_registration->setText(QCoreApplication::translate("LogInWidget", "\320\227\320\260\321\200\320\265\320\263\320\270\321\201\321\202\321\200\320\270\321\200\320\276\320\262\320\260\321\202\321\214\321\201\321\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LogInWidget: public Ui_LogInWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINWIDGET_H
