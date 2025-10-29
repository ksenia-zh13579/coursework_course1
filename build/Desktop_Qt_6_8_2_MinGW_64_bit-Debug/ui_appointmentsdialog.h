/********************************************************************************
** Form generated from reading UI file 'appointmentsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPOINTMENTSDIALOG_H
#define UI_APPOINTMENTSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QTimeEdit>

QT_BEGIN_NAMESPACE

class Ui_AppointmentsDialog
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label_appointments_list;
    QComboBox *comboBox_appointments_list;
    QFrame *frame;
    QPushButton *pushButton_add;
    QLabel *label_doctor;
    QLabel *label_date;
    QLabel *label_comment;
    QComboBox *comboBox_doctors;
    QTextEdit *textEdit_comment;
    QDateEdit *dateEdit_date;
    QTimeEdit *timeEdit_start;
    QTimeEdit *timeEdit_end;
    QRadioButton *radioButton_remind;
    QSpinBox *spinBox_advance_minutes;
    QLabel *label_start;
    QLabel *label_end;
    QLabel *label_remind;
    QLabel *label_advance_minutes;
    QPushButton *pushButton_delete;

    void setupUi(QDialog *AppointmentsDialog)
    {
        if (AppointmentsDialog->objectName().isEmpty())
            AppointmentsDialog->setObjectName("AppointmentsDialog");
        AppointmentsDialog->resize(400, 588);
        QFont font;
        font.setPointSize(11);
        AppointmentsDialog->setFont(font);
        buttonBox = new QDialogButtonBox(AppointmentsDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(210, 550, 181, 32));
        buttonBox->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        buttonBox->setCenterButtons(true);
        label_appointments_list = new QLabel(AppointmentsDialog);
        label_appointments_list->setObjectName("label_appointments_list");
        label_appointments_list->setGeometry(QRect(30, 20, 141, 31));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_appointments_list->setFont(font1);
        comboBox_appointments_list = new QComboBox(AppointmentsDialog);
        comboBox_appointments_list->setObjectName("comboBox_appointments_list");
        comboBox_appointments_list->setGeometry(QRect(30, 60, 241, 22));
        comboBox_appointments_list->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        frame = new QFrame(AppointmentsDialog);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(29, 99, 341, 441));
        frame->setFrameShape(QFrame::Shape::Box);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        pushButton_add = new QPushButton(frame);
        pushButton_add->setObjectName("pushButton_add");
        pushButton_add->setGeometry(QRect(10, 10, 301, 31));
        pushButton_add->setFont(font1);
        pushButton_add->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));
        label_doctor = new QLabel(frame);
        label_doctor->setObjectName("label_doctor");
        label_doctor->setGeometry(QRect(30, 60, 141, 21));
        label_date = new QLabel(frame);
        label_date->setObjectName("label_date");
        label_date->setGeometry(QRect(30, 100, 141, 21));
        label_comment = new QLabel(frame);
        label_comment->setObjectName("label_comment");
        label_comment->setGeometry(QRect(30, 380, 141, 21));
        comboBox_doctors = new QComboBox(frame);
        comboBox_doctors->setObjectName("comboBox_doctors");
        comboBox_doctors->setGeometry(QRect(180, 60, 151, 22));
        comboBox_doctors->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        textEdit_comment = new QTextEdit(frame);
        textEdit_comment->setObjectName("textEdit_comment");
        textEdit_comment->setGeometry(QRect(180, 380, 151, 51));
        textEdit_comment->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        dateEdit_date = new QDateEdit(frame);
        dateEdit_date->setObjectName("dateEdit_date");
        dateEdit_date->setGeometry(QRect(179, 100, 131, 22));
        dateEdit_date->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        timeEdit_start = new QTimeEdit(frame);
        timeEdit_start->setObjectName("timeEdit_start");
        timeEdit_start->setGeometry(QRect(177, 140, 81, 22));
        timeEdit_start->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        timeEdit_end = new QTimeEdit(frame);
        timeEdit_end->setObjectName("timeEdit_end");
        timeEdit_end->setGeometry(QRect(177, 180, 81, 22));
        timeEdit_end->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        radioButton_remind = new QRadioButton(frame);
        radioButton_remind->setObjectName("radioButton_remind");
        radioButton_remind->setGeometry(QRect(190, 240, 81, 20));
        spinBox_advance_minutes = new QSpinBox(frame);
        spinBox_advance_minutes->setObjectName("spinBox_advance_minutes");
        spinBox_advance_minutes->setGeometry(QRect(180, 320, 42, 22));
        spinBox_advance_minutes->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_start = new QLabel(frame);
        label_start->setObjectName("label_start");
        label_start->setGeometry(QRect(26, 140, 121, 21));
        label_end = new QLabel(frame);
        label_end->setObjectName("label_end");
        label_end->setGeometry(QRect(30, 180, 121, 20));
        label_remind = new QLabel(frame);
        label_remind->setObjectName("label_remind");
        label_remind->setGeometry(QRect(30, 230, 111, 51));
        label_remind->setWordWrap(true);
        label_advance_minutes = new QLabel(frame);
        label_advance_minutes->setObjectName("label_advance_minutes");
        label_advance_minutes->setGeometry(QRect(30, 300, 121, 61));
        label_advance_minutes->setWordWrap(true);
        pushButton_delete = new QPushButton(AppointmentsDialog);
        pushButton_delete->setObjectName("pushButton_delete");
        pushButton_delete->setGeometry(QRect(290, 60, 81, 21));
        pushButton_delete->setFont(font1);
        pushButton_delete->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));

        retranslateUi(AppointmentsDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, AppointmentsDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, AppointmentsDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(AppointmentsDialog);
    } // setupUi

    void retranslateUi(QDialog *AppointmentsDialog)
    {
        AppointmentsDialog->setWindowTitle(QCoreApplication::translate("AppointmentsDialog", "\320\237\320\276\321\201\320\265\321\211\320\265\320\275\320\270\321\217 \320\262\321\200\320\260\321\207\320\265\320\271", nullptr));
        label_appointments_list->setText(QCoreApplication::translate("AppointmentsDialog", "\320\241\320\277\320\270\321\201\320\276\320\272 \320\277\321\200\320\270\321\221\320\274\320\276\320\262:", nullptr));
        comboBox_appointments_list->setPlaceholderText(QCoreApplication::translate("AppointmentsDialog", "<\320\222\321\200\320\260\321\207, \320\264\320\260\321\202\320\260 \320\270 \320\262\321\200\320\265\320\274\321\217 \320\277\321\200\320\270\321\221\320\274\320\260>", nullptr));
        pushButton_add->setText(QCoreApplication::translate("AppointmentsDialog", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\275\320\276\320\262\321\213\320\271 \320\277\321\200\320\270\321\221\320\274:", nullptr));
        label_doctor->setText(QCoreApplication::translate("AppointmentsDialog", "\320\222\321\200\320\260\321\207:", nullptr));
        label_date->setText(QCoreApplication::translate("AppointmentsDialog", "\320\224\320\260\321\202\320\260 \320\277\321\200\320\270\321\221\320\274\320\260:", nullptr));
        label_comment->setText(QCoreApplication::translate("AppointmentsDialog", "\320\232\320\276\320\274\320\274\320\265\320\275\321\202\320\260\321\200\320\270\320\271:", nullptr));
        radioButton_remind->setText(QString());
        label_start->setText(QCoreApplication::translate("AppointmentsDialog", "\320\235\320\260\321\207\320\260\320\273\320\276 \320\277\321\200\320\270\321\221\320\274\320\260:", nullptr));
        label_end->setText(QCoreApplication::translate("AppointmentsDialog", "\320\232\320\276\320\275\320\265\321\206 \320\277\321\200\320\270\321\221\320\274\320\260:", nullptr));
        label_remind->setText(QCoreApplication::translate("AppointmentsDialog", "\320\235\320\260\320\277\320\276\320\274\320\270\320\275\320\260\321\202\321\214 \320\276 \320\277\321\200\320\270\321\221\320\274\320\265:", nullptr));
        label_advance_minutes->setText(QCoreApplication::translate("AppointmentsDialog", "\320\227\320\260 \321\201\320\272\320\276\320\273\321\214\320\272\320\276 \320\274\320\270\320\275\321\203\321\202 \320\264\320\276 \320\275\320\260\321\207\320\260\320\273\320\260 \320\275\320\260\320\277\320\276\320\274\320\270\320\275\320\260\321\202\321\214:", nullptr));
        pushButton_delete->setText(QCoreApplication::translate("AppointmentsDialog", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AppointmentsDialog: public Ui_AppointmentsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPOINTMENTSDIALOG_H
