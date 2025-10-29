/********************************************************************************
** Form generated from reading UI file 'settingsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTINGSDIALOG_H
#define UI_SETTINGSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_SettingsDialog
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label_theme;
    QLabel *label_pills_signal;
    QLabel *label_doctors_signal;
    QComboBox *comboBox_theme;
    QComboBox *comboBox_pills_signal;
    QComboBox *comboBox_doctors_signal;

    void setupUi(QDialog *SettingsDialog)
    {
        if (SettingsDialog->objectName().isEmpty())
            SettingsDialog->setObjectName("SettingsDialog");
        SettingsDialog->resize(400, 300);
        QFont font;
        font.setPointSize(11);
        SettingsDialog->setFont(font);
        buttonBox = new QDialogButtonBox(SettingsDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(30, 240, 341, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label_theme = new QLabel(SettingsDialog);
        label_theme->setObjectName("label_theme");
        label_theme->setGeometry(QRect(40, 50, 91, 21));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_theme->setFont(font1);
        label_pills_signal = new QLabel(SettingsDialog);
        label_pills_signal->setObjectName("label_pills_signal");
        label_pills_signal->setGeometry(QRect(40, 90, 161, 51));
        label_pills_signal->setFont(font1);
        label_pills_signal->setWordWrap(true);
        label_doctors_signal = new QLabel(SettingsDialog);
        label_doctors_signal->setObjectName("label_doctors_signal");
        label_doctors_signal->setGeometry(QRect(40, 150, 161, 61));
        label_doctors_signal->setFont(font1);
        label_doctors_signal->setWordWrap(true);
        comboBox_theme = new QComboBox(SettingsDialog);
        comboBox_theme->addItem(QString());
        comboBox_theme->addItem(QString());
        comboBox_theme->setObjectName("comboBox_theme");
        comboBox_theme->setGeometry(QRect(220, 50, 131, 22));
        comboBox_theme->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        comboBox_pills_signal = new QComboBox(SettingsDialog);
        comboBox_pills_signal->addItem(QString());
        comboBox_pills_signal->addItem(QString());
        comboBox_pills_signal->addItem(QString());
        comboBox_pills_signal->addItem(QString());
        comboBox_pills_signal->addItem(QString());
        comboBox_pills_signal->setObjectName("comboBox_pills_signal");
        comboBox_pills_signal->setGeometry(QRect(220, 100, 131, 22));
        comboBox_pills_signal->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        comboBox_doctors_signal = new QComboBox(SettingsDialog);
        comboBox_doctors_signal->addItem(QString());
        comboBox_doctors_signal->addItem(QString());
        comboBox_doctors_signal->addItem(QString());
        comboBox_doctors_signal->addItem(QString());
        comboBox_doctors_signal->addItem(QString());
        comboBox_doctors_signal->setObjectName("comboBox_doctors_signal");
        comboBox_doctors_signal->setGeometry(QRect(220, 160, 131, 22));
        comboBox_doctors_signal->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));

        retranslateUi(SettingsDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, SettingsDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, SettingsDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(SettingsDialog);
    } // setupUi

    void retranslateUi(QDialog *SettingsDialog)
    {
        SettingsDialog->setWindowTitle(QCoreApplication::translate("SettingsDialog", "\320\235\320\260\321\201\321\202\321\200\320\276\320\271\320\272\320\270", nullptr));
        label_theme->setText(QCoreApplication::translate("SettingsDialog", "\320\242\320\265\320\274\320\260:", nullptr));
        label_pills_signal->setText(QCoreApplication::translate("SettingsDialog", "\320\241\320\270\320\263\320\275\320\260\320\273 \320\264\320\273\321\217 \320\275\320\260\320\277\320\276\320\274\320\270\320\275\320\260\320\275\320\270\321\217\n"
" \320\276 \320\277\321\200\320\270\321\221\320\274\320\265 \320\273\320\265\320\272\320\260\321\200\321\201\321\202\320\262:", nullptr));
        label_doctors_signal->setText(QCoreApplication::translate("SettingsDialog", "\320\241\320\270\320\263\320\275\320\260\320\273 \320\264\320\273\321\217 \320\275\320\260\320\277\320\276\320\274\320\270\320\275\320\260\320\275\320\270\321\217\n"
" \320\276 \320\262\320\270\320\267\320\270\321\202\320\260\321\205 \320\272 \320\262\321\200\320\260\321\207\320\260\320\274:", nullptr));
        comboBox_theme->setItemText(0, QCoreApplication::translate("SettingsDialog", "\320\241\320\262\320\265\321\202\320\273\320\260\321\217", nullptr));
        comboBox_theme->setItemText(1, QCoreApplication::translate("SettingsDialog", "\320\242\321\221\320\274\320\275\320\260\321\217", nullptr));

        comboBox_theme->setPlaceholderText(QCoreApplication::translate("SettingsDialog", "<\320\262\321\213\320\261\320\265\321\200\320\265\321\202\320\265 \321\202\320\265\320\274\321\203>", nullptr));
        comboBox_pills_signal->setItemText(0, QCoreApplication::translate("SettingsDialog", "Rize.mp3", nullptr));
        comboBox_pills_signal->setItemText(1, QCoreApplication::translate("SettingsDialog", "Freesia.mp3", nullptr));
        comboBox_pills_signal->setItemText(2, QCoreApplication::translate("SettingsDialog", "Blessing.mp3", nullptr));
        comboBox_pills_signal->setItemText(3, QCoreApplication::translate("SettingsDialog", "Farewell.mp3", nullptr));
        comboBox_pills_signal->setItemText(4, QCoreApplication::translate("SettingsDialog", "Menace.mp3", nullptr));

        comboBox_doctors_signal->setItemText(0, QCoreApplication::translate("SettingsDialog", "Rize.mp3", nullptr));
        comboBox_doctors_signal->setItemText(1, QCoreApplication::translate("SettingsDialog", "Freesia.mp3", nullptr));
        comboBox_doctors_signal->setItemText(2, QCoreApplication::translate("SettingsDialog", "Blessing.mp3", nullptr));
        comboBox_doctors_signal->setItemText(3, QCoreApplication::translate("SettingsDialog", "Farewell.mp3", nullptr));
        comboBox_doctors_signal->setItemText(4, QCoreApplication::translate("SettingsDialog", "Menace.mp3", nullptr));

    } // retranslateUi

};

namespace Ui {
    class SettingsDialog: public Ui_SettingsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTINGSDIALOG_H
