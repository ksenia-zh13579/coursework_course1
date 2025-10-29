#include "appointmentsdialog.h"
#include "ui_appointmentsdialog.h"

AppointmentsDialog::AppointmentsDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AppointmentsDialog)
{
    ui->setupUi(this);

    connect(ui->comboBox_appointments_list, SIGNAL(activated(int)), parent, SLOT(slotSelectAppointment(int)));

    connect(ui->pushButton_delete, SIGNAL(clicked()), SLOT(slotDeleteClicked()));
    connect(this, SIGNAL(signalDelete(int)), parent, SLOT(slotDeleteAppointment(int)));

    connect(ui->pushButton_add, SIGNAL(clicked()), parent, SLOT(slotAddAppointment()));

    connect(ui->buttonBox, SIGNAL(accepted()), parent, SLOT(slotOKAppointments()));
    connect(ui->buttonBox, SIGNAL(rejected()), parent, SLOT(slotCancelAppointments()));

    connect(this, SIGNAL(signalSetList()), parent, SLOT(slotSetListAppointments()));

    //emit signalSetList();
}

AppointmentsDialog::~AppointmentsDialog()
{
    delete ui;
}


void AppointmentsDialog::setDoctors(const QList<Doctor>& list)
{
    ui->comboBox_doctors->clear();
    for (const auto& el : list)
        ui->comboBox_doctors->addItem(el.name);
}


void AppointmentsDialog::setList(const QList<Appointment>& list)
{
    ui->comboBox_appointments_list->clear();

    for (const auto& el : list)
        ui->comboBox_appointments_list->addItem(el.name());
}


void AppointmentsDialog::setData(const Appointment& appointment)
{
    ui->comboBox_doctors->setCurrentText(appointment.doctor);
    ui->dateEdit_date->setDate(appointment.date);
    ui->timeEdit_start->setTime(appointment.start);
    ui->timeEdit_end->setTime(appointment.end);
    ui->radioButton_remind->setChecked(appointment.remind);
    ui->spinBox_advance_minutes->setValue(appointment.advance_minutes);
    ui->textEdit_comment->setText(appointment.comment);
}


void AppointmentsDialog::deleteAppointment(int index)
{
    ui->comboBox_appointments_list->removeItem(index);

    ui->comboBox_appointments_list->setCurrentIndex(-1);
    ui->comboBox_doctors->setCurrentIndex(-1);
    ui->dateEdit_date->clear();
    ui->timeEdit_start->clear();
    ui->timeEdit_end->clear();
    ui->radioButton_remind->setChecked(false);
    ui->spinBox_advance_minutes->clear();
    ui->textEdit_comment->clear();
}


Appointment AppointmentsDialog::addAppointment()
{
    ui->comboBox_appointments_list->addItem("Посещение врача: " + ui->comboBox_doctors->currentText());

    return Appointment(ui->comboBox_doctors->currentText(),
                       ui->dateEdit_date->date(),
                       ui->timeEdit_start->time(),
                       ui->timeEdit_end->time(),
                       ui->textEdit_comment->toPlainText(),
                       ui->radioButton_remind->isChecked(),
                       ui->spinBox_advance_minutes->value());
}


void AppointmentsDialog::slotDeleteClicked()
{
    emit signalDelete(ui->comboBox_appointments_list->currentIndex());
}


void AppointmentsDialog::addDoctor(QString doctor)
{
    ui->comboBox_doctors->addItem(doctor);
}


void AppointmentsDialog::slotSetTheme(QString theme)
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


void AppointmentsDialog::clear()
{
    ui->comboBox_doctors->setCurrentIndex(-1);
    ui->dateEdit_date->clear();
    ui->timeEdit_start->clear();
    ui->timeEdit_end->clear();
    ui->radioButton_remind->setChecked(false);
    ui->spinBox_advance_minutes->clear();
    ui->textEdit_comment->clear();
}
