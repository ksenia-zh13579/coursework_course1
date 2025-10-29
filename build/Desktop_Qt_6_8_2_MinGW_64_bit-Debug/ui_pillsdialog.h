/********************************************************************************
** Form generated from reading UI file 'pillsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PILLSDIALOG_H
#define UI_PILLSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QTimeEdit>

QT_BEGIN_NAMESPACE

class Ui_PillsDialog
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label_hills_list;
    QComboBox *comboBox_pills_list;
    QFrame *frame;
    QLabel *label_start;
    QLabel *label_course;
    QLabel *label_times;
    QLabel *label_remind;
    QLabel *label_comment;
    QDateEdit *dateEdit_start;
    QSpinBox *spinBox_course;
    QLabel *label_frequency;
    QComboBox *comboBox_frequency;
    QRadioButton *radioButton_remind_yes;
    QRadioButton *radioButton_remind_no;
    QTextEdit *textEdit_comment;
    QComboBox *comboBox_times;
    QPushButton *pushButton_add_time;
    QTimeEdit *timeEdit_add_time;
    QPushButton *pushButton_add_redact;
    QLabel *label_name;
    QLineEdit *lineEdit_name;
    QPushButton *pushButton_delete;
    QButtonGroup *buttonGroup;

    void setupUi(QDialog *PillsDialog)
    {
        if (PillsDialog->objectName().isEmpty())
            PillsDialog->setObjectName("PillsDialog");
        PillsDialog->resize(521, 523);
        QFont font;
        font.setPointSize(11);
        PillsDialog->setFont(font);
        buttonBox = new QDialogButtonBox(PillsDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(330, 480, 171, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        buttonBox->setCenterButtons(true);
        label_hills_list = new QLabel(PillsDialog);
        label_hills_list->setObjectName("label_hills_list");
        label_hills_list->setGeometry(QRect(20, 20, 181, 21));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_hills_list->setFont(font1);
        label_hills_list->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_hills_list->setWordWrap(true);
        comboBox_pills_list = new QComboBox(PillsDialog);
        comboBox_pills_list->setObjectName("comboBox_pills_list");
        comboBox_pills_list->setGeometry(QRect(210, 20, 191, 22));
        comboBox_pills_list->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        comboBox_pills_list->setEditable(false);
        frame = new QFrame(PillsDialog);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(20, 50, 481, 421));
        QFont font2;
        font2.setPointSize(9);
        frame->setFont(font2);
        frame->setStyleSheet(QString::fromUtf8(""));
        frame->setFrameShape(QFrame::Shape::Box);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        frame->setLineWidth(1);
        frame->setMidLineWidth(0);
        label_start = new QLabel(frame);
        label_start->setObjectName("label_start");
        label_start->setGeometry(QRect(20, 110, 171, 21));
        label_start->setFont(font);
        label_course = new QLabel(frame);
        label_course->setObjectName("label_course");
        label_course->setGeometry(QRect(20, 150, 171, 21));
        label_course->setFont(font);
        label_times = new QLabel(frame);
        label_times->setObjectName("label_times");
        label_times->setGeometry(QRect(20, 200, 171, 21));
        label_times->setFont(font);
        label_remind = new QLabel(frame);
        label_remind->setObjectName("label_remind");
        label_remind->setGeometry(QRect(20, 290, 181, 21));
        label_remind->setFont(font);
        label_comment = new QLabel(frame);
        label_comment->setObjectName("label_comment");
        label_comment->setGeometry(QRect(20, 330, 121, 21));
        label_comment->setFont(font);
        dateEdit_start = new QDateEdit(frame);
        dateEdit_start->setObjectName("dateEdit_start");
        dateEdit_start->setGeometry(QRect(200, 110, 121, 22));
        dateEdit_start->setFont(font);
        dateEdit_start->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        dateEdit_start->setDateTime(QDateTime(QDate(2024, 12, 31), QTime(6, 0, 0)));
        dateEdit_start->setMinimumDateTime(QDateTime(QDate(2000, 9, 13), QTime(6, 0, 0)));
        spinBox_course = new QSpinBox(frame);
        spinBox_course->setObjectName("spinBox_course");
        spinBox_course->setGeometry(QRect(200, 150, 61, 22));
        spinBox_course->setFont(font);
        spinBox_course->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        spinBox_course->setSpecialValueText(QString::fromUtf8("(\320\264\320\275\320\265\320\271)"));
        spinBox_course->setMaximum(365);
        label_frequency = new QLabel(frame);
        label_frequency->setObjectName("label_frequency");
        label_frequency->setGeometry(QRect(20, 250, 161, 21));
        label_frequency->setFont(font);
        comboBox_frequency = new QComboBox(frame);
        comboBox_frequency->addItem(QString());
        comboBox_frequency->addItem(QString());
        comboBox_frequency->setObjectName("comboBox_frequency");
        comboBox_frequency->setGeometry(QRect(200, 260, 121, 22));
        comboBox_frequency->setFont(font);
        comboBox_frequency->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        radioButton_remind_yes = new QRadioButton(frame);
        buttonGroup = new QButtonGroup(PillsDialog);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(radioButton_remind_yes);
        radioButton_remind_yes->setObjectName("radioButton_remind_yes");
        radioButton_remind_yes->setGeometry(QRect(200, 300, 61, 16));
        radioButton_remind_yes->setFont(font);
        radioButton_remind_no = new QRadioButton(frame);
        buttonGroup->addButton(radioButton_remind_no);
        radioButton_remind_no->setObjectName("radioButton_remind_no");
        radioButton_remind_no->setGeometry(QRect(270, 300, 81, 16));
        radioButton_remind_no->setFont(font);
        textEdit_comment = new QTextEdit(frame);
        textEdit_comment->setObjectName("textEdit_comment");
        textEdit_comment->setGeometry(QRect(200, 340, 271, 71));
        textEdit_comment->setFont(font);
        textEdit_comment->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        comboBox_times = new QComboBox(frame);
        comboBox_times->setObjectName("comboBox_times");
        comboBox_times->setGeometry(QRect(200, 200, 121, 22));
        comboBox_times->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        pushButton_add_time = new QPushButton(frame);
        pushButton_add_time->setObjectName("pushButton_add_time");
        pushButton_add_time->setGeometry(QRect(330, 200, 141, 21));
        QFont font3;
        font3.setPointSize(10);
        pushButton_add_time->setFont(font3);
        pushButton_add_time->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));
        timeEdit_add_time = new QTimeEdit(frame);
        timeEdit_add_time->setObjectName("timeEdit_add_time");
        timeEdit_add_time->setGeometry(QRect(370, 230, 101, 22));
        timeEdit_add_time->setFont(font3);
        timeEdit_add_time->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        pushButton_add_redact = new QPushButton(frame);
        pushButton_add_redact->setObjectName("pushButton_add_redact");
        pushButton_add_redact->setGeometry(QRect(20, 20, 321, 31));
        pushButton_add_redact->setFont(font1);
        pushButton_add_redact->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));
        label_name = new QLabel(frame);
        label_name->setObjectName("label_name");
        label_name->setGeometry(QRect(20, 70, 161, 21));
        label_name->setFont(font);
        lineEdit_name = new QLineEdit(frame);
        lineEdit_name->setObjectName("lineEdit_name");
        lineEdit_name->setGeometry(QRect(200, 70, 271, 20));
        lineEdit_name->setFont(font);
        lineEdit_name->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        pushButton_delete = new QPushButton(PillsDialog);
        pushButton_delete->setObjectName("pushButton_delete");
        pushButton_delete->setGeometry(QRect(410, 20, 91, 21));
        pushButton_delete->setFont(font1);
        pushButton_delete->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));

        retranslateUi(PillsDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, PillsDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, PillsDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(PillsDialog);
    } // setupUi

    void retranslateUi(QDialog *PillsDialog)
    {
        PillsDialog->setWindowTitle(QCoreApplication::translate("PillsDialog", "\320\233\320\265\320\272\320\260\321\200\321\201\321\202\320\262\320\260", nullptr));
        label_hills_list->setText(QCoreApplication::translate("PillsDialog", "\320\241\320\277\320\270\321\201\320\276\320\272 \320\273\320\265\320\272\320\260\321\200\321\201\321\202\320\262:", nullptr));
        comboBox_pills_list->setPlaceholderText(QCoreApplication::translate("PillsDialog", "<\320\235\320\260\320\267\320\262\320\260\320\275\320\270\320\265 \320\277\321\200\320\265\320\277\320\260\321\200\320\260\321\202\320\260>", nullptr));
        label_start->setText(QCoreApplication::translate("PillsDialog", "\320\224\320\260\321\202\320\260 \320\275\320\260\321\207\320\260\320\273\320\260 \320\277\321\200\320\270\321\221\320\274\320\260:", nullptr));
        label_course->setText(QCoreApplication::translate("PillsDialog", "\320\232\320\276\320\273\320\270\321\207\320\265\321\201\321\202\320\262\320\276 \320\264\320\275\320\265\320\271 \320\277\321\200\320\270\321\221\320\274\320\260:", nullptr));
        label_times->setText(QCoreApplication::translate("PillsDialog", "\320\222\321\200\320\265\320\274\320\265\320\275\320\275\321\213\320\265 \320\270\320\275\321\202\320\265\321\200\320\262\320\260\320\273\321\213:", nullptr));
        label_remind->setText(QCoreApplication::translate("PillsDialog", "\320\235\320\260\320\277\320\276\320\274\320\270\320\275\320\260\321\202\321\214 \320\276 \320\277\321\200\320\270\321\221\320\274\320\260\321\205:", nullptr));
        label_comment->setText(QCoreApplication::translate("PillsDialog", "\320\232\320\276\320\274\320\274\320\265\320\275\321\202\320\260\321\200\320\270\320\271:", nullptr));
        label_frequency->setText(QCoreApplication::translate("PillsDialog", "\320\247\320\260\321\201\321\202\320\276\321\202\320\260 \320\277\321\200\320\270\321\221\320\274\320\260:", nullptr));
        comboBox_frequency->setItemText(0, QCoreApplication::translate("PillsDialog", "\320\272\320\260\320\266\320\264\321\213\320\271 \320\264\320\265\320\275\321\214", nullptr));
        comboBox_frequency->setItemText(1, QCoreApplication::translate("PillsDialog", "\321\207\320\265\321\200\320\265\320\267 \320\264\320\265\320\275\321\214", nullptr));

        comboBox_frequency->setCurrentText(QCoreApplication::translate("PillsDialog", "\320\272\320\260\320\266\320\264\321\213\320\271 \320\264\320\265\320\275\321\214", nullptr));
        radioButton_remind_yes->setText(QCoreApplication::translate("PillsDialog", "\320\224\320\260", nullptr));
        radioButton_remind_no->setText(QCoreApplication::translate("PillsDialog", "\320\235\320\265\321\202", nullptr));
        pushButton_add_time->setText(QCoreApplication::translate("PillsDialog", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\270\320\275\321\202\320\265\321\200\320\262\320\260\320\273:", nullptr));
        pushButton_add_redact->setText(QCoreApplication::translate("PillsDialog", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\275\320\276\320\262\321\213\320\271 \320\277\321\200\320\265\320\277\320\260\321\200\320\260\321\202:", nullptr));
        label_name->setText(QCoreApplication::translate("PillsDialog", "\320\235\320\260\320\267\320\262\320\260\320\275\320\270\320\265 \320\277\321\200\320\265\320\277\320\260\321\200\320\260\321\202\320\260:", nullptr));
        lineEdit_name->setPlaceholderText(QString());
        pushButton_delete->setText(QCoreApplication::translate("PillsDialog", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PillsDialog: public Ui_PillsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PILLSDIALOG_H
