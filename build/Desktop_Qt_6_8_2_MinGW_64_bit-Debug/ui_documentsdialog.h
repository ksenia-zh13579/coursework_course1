/********************************************************************************
** Form generated from reading UI file 'documentsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DOCUMENTSDIALOG_H
#define UI_DOCUMENTSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>

QT_BEGIN_NAMESPACE

class Ui_DocumentsDialog
{
public:
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *DocumentsDialog)
    {
        if (DocumentsDialog->objectName().isEmpty())
            DocumentsDialog->setObjectName("DocumentsDialog");
        DocumentsDialog->resize(400, 300);
        buttonBox = new QDialogButtonBox(DocumentsDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(30, 240, 341, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);

        retranslateUi(DocumentsDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, DocumentsDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, DocumentsDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(DocumentsDialog);
    } // setupUi

    void retranslateUi(QDialog *DocumentsDialog)
    {
        DocumentsDialog->setWindowTitle(QCoreApplication::translate("DocumentsDialog", "Dialog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DocumentsDialog: public Ui_DocumentsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DOCUMENTSDIALOG_H
