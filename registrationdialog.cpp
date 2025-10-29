#include "registrationdialog.h"
#include "ui_registrationdialog.h"
#include <QRegularExpression>
#include <QMessageBox>

RegistrationDialog::RegistrationDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::RegistrationDialog)
{
    ui->setupUi(this);

    connect(ui->pushButton_register, SIGNAL(clicked()), parent, SLOT(slotRegistrateClicked()));
    connect(ui->pushButton_to_login, SIGNAL(clicked()), parent, SLOT(slotBackToLogin()));
}

RegistrationDialog::~RegistrationDialog()
{
    delete ui;
}


User RegistrationDialog::RegistrateClicked()
{
    QString name = ui->lineEdit_name->text();
    QString username = ui->lineEdit_login->text();
    QString password = ui->lineEdit_password->text();
    QString rep_password = ui->lineEdit_password_repeat->text();

    QRegularExpression reg("\\A[A-Za-zА-Яа-я\\s]{1, 40}\\z");
    if (!reg.match(name).hasMatch())
    {
        QMessageBox::warning(this, "Неверный формат",
            "Введите имя в правильном формате! (хотя бы 1 буква и пробелы, от 1 до 40 символов)");
        return User();
    }

    reg.setPattern("\\A\\w{1, 20}\\z");
    if (!reg.match(username).hasMatch())
    {
        QMessageBox::warning(this, "Неверный формат",
                             "Введите логин в правильном формате! (латинские буквы, цифры или знаки подчеркивания без пробелов, от 1 до 20 символов)");
        return User();
    }

    if (User::hasLogin(username))
    {
        QMessageBox::warning(this, "Ошибка в логине",
                             "Такой логин уже есть в системе!");
        return User();
    }

    reg.setPattern("\\A[\\w!?.@#$%^&*]{1, 20}\\z");
    if (!reg.match(password).hasMatch())
    {
        QMessageBox::warning(this, "Неверный формат",
                             "Введите пароль в правильном формате! (латинские буквы, цифры, спецсимволы или знаки подчеркивания без пробелов, от 8 до 20 символов)");
        return User();
    }

    if (password != rep_password)
    {
        QMessageBox::warning(this, "Ошибка в пароле",
                             "Пароли должны совпадать!");
        return User();
    }

    return User(username, password, name);
}


void RegistrationDialog::closeEvent(QCloseEvent* e)
{
    QApplication::quit();
}
