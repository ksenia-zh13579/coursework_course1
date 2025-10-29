#include "redactdialog.h"
#include "ui_redactdialog.h"
#include "user.h"

#include <QMessageBox>
#include <QRegularExpression>

RedactDialog::RedactDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::RedactDialog)
{
    ui->setupUi(this);

    connect(ui->buttonBox, SIGNAL(accepted()), parent, SLOT(slotOKRedact()));
    connect(ui->buttonBox, SIGNAL(rejected()), SLOT(slotCancelClicked()));
}

RedactDialog::~RedactDialog()
{
    delete ui;
}


void RedactDialog::slotSetTheme(QString theme)
{
    if (theme == "Светлая")
    {
        setStyleSheet("background-color: rgb(170, 255, 255); color: rgb(0, 0, 127);");
    }
    else
    {
        setStyleSheet("background-color: rgb(0, 0, 127); color: rgb(170, 255, 255);");
    }
}


void RedactDialog::setInfo(QString name, QString username)
{
    ui->lineEdit_name->setText(name);
    ui->lineEdit_username->setText(username);
}


QVector<QString> RedactDialog::OKClicked()
{
    QVector<QString> list;

    list.push_back(ui->lineEdit_name->text());
    list.push_back(ui->lineEdit_username->text());
    list.push_back(ui->lineEdit_old_password->text());
    list.push_back(ui->lineEdit_new_password->text());
    list.push_back(ui->lineEdit_new_password_repeat->text());

    return list;
}


void RedactDialog::slotCancelClicked()
{
    ui->lineEdit_name->clear();
    ui->lineEdit_username->clear();
    ui->lineEdit_old_password->clear();
    ui->lineEdit_new_password->clear();
    ui->lineEdit_new_password_repeat->clear();

    hide();
}
