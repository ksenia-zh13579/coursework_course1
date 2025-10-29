#include "logindialog.h"
#include "ui_logindialog.h"

#include <QRegularExpression>
#include <QMessageBox>

LogInDialog::LogInDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::LogInDialog)
{
    ui->setupUi(this);

    connect(ui->pushButton_login, SIGNAL(clicked()), parent, SLOT(slotLoginClicked()));
    connect(ui->pushButton_register, SIGNAL(clicked()), parent, SLOT(slotLoginToRegisterClicked()));
}

LogInDialog::~LogInDialog()
{
    delete ui;
}

QPair<QString, QString> LogInDialog::loginCicked()
{
    QPair<QString, QString> log_pass("", "");

    QString login = ui->lineEdit_login->text();
    QString password = ui->lineEdit_password->text();

    QRegularExpression reg("\\A\\w{1, 20}\\z");
    if (!reg.match(login).hasMatch())
    {
        QMessageBox::warning(this, "Ошибка входа в систему",
            "Неверный формат логина (от 1 до 20 символов, являющихся латинскими буквами, символами или знаками подчеркивания без пробелов)!");
        return log_pass;
    }

    reg.setPattern("\\A[\\w!?.@#$%^&*]{1, 20}\\z");
    if (!reg.match(password).hasMatch())
    {
        QMessageBox::warning(this, "Ошибка входа в систему",
            "Неверный формат пароля (от 8 до 20 символов, являющихся латинскими буквами, цифрами или спецсимволами без пробелов)!");
        return log_pass;
    }

    if (!User::hasLoginPassword(login, password))
    {
        QMessageBox::warning(this, "Ошибка входа в систему",
            "Неверный логин или пароль!");
        return log_pass;
    }

    log_pass.first = login;
    log_pass.second = password;
    return log_pass;
}


void LogInDialog::closeEvent(QCloseEvent* e)
{
    QApplication::quit();
}
