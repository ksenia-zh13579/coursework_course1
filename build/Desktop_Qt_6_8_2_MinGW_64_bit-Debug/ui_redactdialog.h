/********************************************************************************
** Form generated from reading UI file 'redactdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REDACTDIALOG_H
#define UI_REDACTDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>

QT_BEGIN_NAMESPACE

class Ui_RedactDialog
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label_name;
    QLabel *label_username;
    QLabel *label_old_password;
    QLabel *label_new_password;
    QLabel *label_new_password_repeat;
    QLineEdit *lineEdit_name;
    QLineEdit *lineEdit_username;
    QLineEdit *lineEdit_old_password;
    QLineEdit *lineEdit_new_password;
    QLineEdit *lineEdit_new_password_repeat;

    void setupUi(QDialog *RedactDialog)
    {
        if (RedactDialog->objectName().isEmpty())
            RedactDialog->setObjectName("RedactDialog");
        RedactDialog->resize(400, 300);
        QFont font;
        font.setPointSize(11);
        RedactDialog->setFont(font);
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::AddressBookNew));
        RedactDialog->setWindowIcon(icon);
        buttonBox = new QDialogButtonBox(RedactDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(200, 250, 171, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        buttonBox->setCenterButtons(true);
        label_name = new QLabel(RedactDialog);
        label_name->setObjectName("label_name");
        label_name->setGeometry(QRect(30, 40, 191, 21));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_name->setFont(font1);
        label_username = new QLabel(RedactDialog);
        label_username->setObjectName("label_username");
        label_username->setGeometry(QRect(30, 80, 191, 21));
        label_username->setFont(font1);
        label_old_password = new QLabel(RedactDialog);
        label_old_password->setObjectName("label_old_password");
        label_old_password->setGeometry(QRect(30, 120, 191, 21));
        label_old_password->setFont(font1);
        label_new_password = new QLabel(RedactDialog);
        label_new_password->setObjectName("label_new_password");
        label_new_password->setGeometry(QRect(30, 160, 191, 21));
        label_new_password->setFont(font1);
        label_new_password_repeat = new QLabel(RedactDialog);
        label_new_password_repeat->setObjectName("label_new_password_repeat");
        label_new_password_repeat->setGeometry(QRect(30, 200, 191, 21));
        label_new_password_repeat->setFont(font1);
        lineEdit_name = new QLineEdit(RedactDialog);
        lineEdit_name->setObjectName("lineEdit_name");
        lineEdit_name->setGeometry(QRect(220, 40, 161, 21));
        lineEdit_name->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        lineEdit_username = new QLineEdit(RedactDialog);
        lineEdit_username->setObjectName("lineEdit_username");
        lineEdit_username->setGeometry(QRect(220, 80, 161, 21));
        lineEdit_username->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));
        lineEdit_username->setPlaceholderText(QString::fromUtf8("1 <= \321\201\320\270\320\274\320\262\320\276\320\273\320\276\320\262 <= 20"));
        lineEdit_old_password = new QLineEdit(RedactDialog);
        lineEdit_old_password->setObjectName("lineEdit_old_password");
        lineEdit_old_password->setGeometry(QRect(220, 120, 161, 21));
        lineEdit_old_password->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));
        lineEdit_new_password = new QLineEdit(RedactDialog);
        lineEdit_new_password->setObjectName("lineEdit_new_password");
        lineEdit_new_password->setGeometry(QRect(220, 160, 161, 21));
        lineEdit_new_password->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        lineEdit_new_password_repeat = new QLineEdit(RedactDialog);
        lineEdit_new_password_repeat->setObjectName("lineEdit_new_password_repeat");
        lineEdit_new_password_repeat->setGeometry(QRect(220, 200, 161, 21));
        lineEdit_new_password_repeat->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));

        retranslateUi(RedactDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, RedactDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, RedactDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(RedactDialog);
    } // setupUi

    void retranslateUi(QDialog *RedactDialog)
    {
        RedactDialog->setWindowTitle(QCoreApplication::translate("RedactDialog", "\320\240\320\265\320\264\320\260\320\272\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214 \320\277\321\200\320\276\321\204\320\270\320\273\321\214", nullptr));
        label_name->setText(QCoreApplication::translate("RedactDialog", "\320\230\320\274\321\217:", nullptr));
        label_username->setText(QCoreApplication::translate("RedactDialog", "\320\230\320\274\321\217 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217:", nullptr));
        label_old_password->setText(QCoreApplication::translate("RedactDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \321\201\321\202\320\260\321\200\321\213\320\271 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        label_new_password->setText(QCoreApplication::translate("RedactDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\275\320\276\320\262\321\213\320\271 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        label_new_password_repeat->setText(QCoreApplication::translate("RedactDialog", "\320\237\320\276\320\262\321\202\320\276\321\200\320\270\321\202\320\265 \320\275\320\276\320\262\321\213\320\271 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        lineEdit_old_password->setPlaceholderText(QCoreApplication::translate("RedactDialog", "8 <= \321\201\320\270\320\274\320\262\320\276\320\273\320\276\320\262 <= 20", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RedactDialog: public Ui_RedactDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REDACTDIALOG_H
