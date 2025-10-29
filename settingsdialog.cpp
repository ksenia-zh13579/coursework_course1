#include "settingsdialog.h"
#include "ui_settingsdialog.h"

SettingsDialog::SettingsDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SettingsDialog)
{
    ui->setupUi(this);

    connect(ui->comboBox_theme, SIGNAL(currentTextChanged(QString)), parent, SLOT(slotSetTheme(QString)));
    connect(ui->comboBox_pills_signal, SIGNAL(currentTextChanged(QString)), parent, SLOT(slotSignalPillsChanged(QString)));
    connect(ui->comboBox_doctors_signal, SIGNAL(currentTextChanged(QString)), parent, SLOT(slotSignalAppointmentsChanged(QString)));
    connect(ui->buttonBox, SIGNAL(accepted()), parent, SLOT(slotOKSettings()));
    connect(ui->buttonBox, SIGNAL(rejected()), parent, SLOT(slotCancelSettings()));
}

SettingsDialog::~SettingsDialog()
{
    delete ui;
}


void SettingsDialog::setData(int theme, const QString& pills_signal, const QString& apps_signal)
{
    ui->comboBox_theme->setCurrentIndex(theme);
    ui->comboBox_pills_signal->setCurrentText(pills_signal);
    ui->comboBox_doctors_signal->setCurrentText(apps_signal);
}


void SettingsDialog::slotSetTheme(QString theme)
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
