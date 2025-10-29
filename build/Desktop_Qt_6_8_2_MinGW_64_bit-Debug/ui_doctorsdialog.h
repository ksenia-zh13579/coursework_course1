/********************************************************************************
** Form generated from reading UI file 'doctorsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DOCTORSDIALOG_H
#define UI_DOCTORSDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_DoctorsDialog
{
public:
    QDialogButtonBox *buttonBox;
    QComboBox *comboBox_doctors_list;
    QLabel *label_doctors_list;
    QFrame *frame;
    QPushButton *pushButton_add_redact;
    QLabel *label_specialty;
    QLineEdit *lineEdit_phone;
    QLabel *label_workplace;
    QLineEdit *lineEdit_email;
    QLabel *label_phone;
    QLineEdit *lineEdit_specialty;
    QLabel *label_email;
    QLineEdit *lineEdit_workplace;
    QLabel *label_name;
    QLineEdit *lineEdit_name;
    QPushButton *pushButton_delete;

    void setupUi(QDialog *DoctorsDialog)
    {
        if (DoctorsDialog->objectName().isEmpty())
            DoctorsDialog->setObjectName("DoctorsDialog");
        DoctorsDialog->resize(400, 330);
        QFont font;
        font.setPointSize(11);
        DoctorsDialog->setFont(font);
        QIcon icon;
        icon.addFile(QString::fromUtf8("res/images/doctors1.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        DoctorsDialog->setWindowIcon(icon);
        buttonBox = new QDialogButtonBox(DoctorsDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(210, 290, 171, 32));
        buttonBox->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        buttonBox->setCenterButtons(true);
        comboBox_doctors_list = new QComboBox(DoctorsDialog);
        comboBox_doctors_list->setObjectName("comboBox_doctors_list");
        comboBox_doctors_list->setGeometry(QRect(30, 50, 271, 22));
        comboBox_doctors_list->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_doctors_list = new QLabel(DoctorsDialog);
        label_doctors_list->setObjectName("label_doctors_list");
        label_doctors_list->setGeometry(QRect(30, 20, 111, 21));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_doctors_list->setFont(font1);
        frame = new QFrame(DoctorsDialog);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(20, 80, 371, 211));
        frame->setFrameShape(QFrame::Shape::Box);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        pushButton_add_redact = new QPushButton(frame);
        pushButton_add_redact->setObjectName("pushButton_add_redact");
        pushButton_add_redact->setGeometry(QRect(10, 10, 301, 31));
        pushButton_add_redact->setFont(font1);
        pushButton_add_redact->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));
        label_specialty = new QLabel(frame);
        label_specialty->setObjectName("label_specialty");
        label_specialty->setGeometry(QRect(10, 90, 151, 21));
        lineEdit_phone = new QLineEdit(frame);
        lineEdit_phone->setObjectName("lineEdit_phone");
        lineEdit_phone->setGeometry(QRect(160, 150, 201, 21));
        lineEdit_phone->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_workplace = new QLabel(frame);
        label_workplace->setObjectName("label_workplace");
        label_workplace->setGeometry(QRect(10, 120, 151, 21));
        lineEdit_email = new QLineEdit(frame);
        lineEdit_email->setObjectName("lineEdit_email");
        lineEdit_email->setGeometry(QRect(160, 180, 201, 21));
        lineEdit_email->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_phone = new QLabel(frame);
        label_phone->setObjectName("label_phone");
        label_phone->setGeometry(QRect(10, 150, 151, 21));
        lineEdit_specialty = new QLineEdit(frame);
        lineEdit_specialty->setObjectName("lineEdit_specialty");
        lineEdit_specialty->setGeometry(QRect(160, 90, 201, 21));
        lineEdit_specialty->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_email = new QLabel(frame);
        label_email->setObjectName("label_email");
        label_email->setGeometry(QRect(10, 180, 151, 21));
        lineEdit_workplace = new QLineEdit(frame);
        lineEdit_workplace->setObjectName("lineEdit_workplace");
        lineEdit_workplace->setGeometry(QRect(160, 120, 201, 21));
        lineEdit_workplace->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        label_name = new QLabel(frame);
        label_name->setObjectName("label_name");
        label_name->setGeometry(QRect(10, 60, 151, 21));
        lineEdit_name = new QLineEdit(frame);
        lineEdit_name->setObjectName("lineEdit_name");
        lineEdit_name->setGeometry(QRect(160, 60, 201, 21));
        lineEdit_name->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        pushButton_delete = new QPushButton(DoctorsDialog);
        pushButton_delete->setObjectName("pushButton_delete");
        pushButton_delete->setGeometry(QRect(310, 50, 81, 21));
        pushButton_delete->setFont(font1);
        pushButton_delete->setStyleSheet(QString::fromUtf8("border: 1px solid black;\n"
"background-color: rgb(0, 170, 255);"));

        retranslateUi(DoctorsDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, DoctorsDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, DoctorsDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(DoctorsDialog);
    } // setupUi

    void retranslateUi(QDialog *DoctorsDialog)
    {
        DoctorsDialog->setWindowTitle(QCoreApplication::translate("DoctorsDialog", "\320\222\321\200\320\260\321\207\320\270", nullptr));
        comboBox_doctors_list->setCurrentText(QString());
        comboBox_doctors_list->setPlaceholderText(QCoreApplication::translate("DoctorsDialog", "<\320\244\320\230\320\236>", nullptr));
        label_doctors_list->setText(QCoreApplication::translate("DoctorsDialog", "\320\241\320\277\320\270\321\201\320\276\320\272 \320\262\321\200\320\260\321\207\320\265\320\271:", nullptr));
        pushButton_add_redact->setText(QCoreApplication::translate("DoctorsDialog", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\275\320\276\320\262\320\276\320\263\320\276 \320\262\321\200\320\260\321\207\320\260:", nullptr));
        label_specialty->setText(QCoreApplication::translate("DoctorsDialog", "\320\241\320\277\320\265\321\206\320\270\320\260\320\273\321\214\320\275\320\276\321\201\321\202\321\214:", nullptr));
        label_workplace->setText(QCoreApplication::translate("DoctorsDialog", "\320\234\320\265\321\201\321\202\320\276 \321\200\320\260\320\261\320\276\321\202\321\213:", nullptr));
        label_phone->setText(QCoreApplication::translate("DoctorsDialog", "\320\235\320\276\320\274\320\265\321\200 \321\202\320\265\320\273\320\265\321\204\320\276\320\275\320\260:", nullptr));
        label_email->setText(QCoreApplication::translate("DoctorsDialog", "E-mail:", nullptr));
        label_name->setText(QCoreApplication::translate("DoctorsDialog", "\320\244\320\230\320\236:", nullptr));
        pushButton_delete->setText(QCoreApplication::translate("DoctorsDialog", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DoctorsDialog: public Ui_DoctorsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DOCTORSDIALOG_H
