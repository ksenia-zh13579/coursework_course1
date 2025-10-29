#include "doctorsdialog.h"
#include "ui_doctorsdialog.h"

DoctorsDialog::DoctorsDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::DoctorsDialog)
{
    ui->setupUi(this);

    connect(ui->comboBox_doctors_list, SIGNAL(activated(int)), parent, SLOT(slotSelectDoctor(int)));

    connect(ui->pushButton_delete, SIGNAL(clicked()), SLOT(slotDeleteClicked()));
    connect(this, SIGNAL(signalDelete(int)), parent, SLOT(slotDeleteDoctor(int)));

    connect(ui->pushButton_add_redact, SIGNAL(clicked()), parent, SLOT(slotAddDoctor()));

    connect(ui->buttonBox, SIGNAL(accepted()), parent, SLOT(slotOKDoctors()));
    connect(ui->buttonBox, SIGNAL(rejected()), parent, SLOT(slotCancelDoctors()));

    connect(this, SIGNAL(signalSetList()), parent, SLOT(slotSetListDoctors()));
    //emit signalSetList();
}

DoctorsDialog::~DoctorsDialog()
{
    delete ui;
}


void DoctorsDialog::setList(const QList<Doctor>& list)
{
    ui->comboBox_doctors_list->clear();
    for (const auto& el : list)
        ui->comboBox_doctors_list->addItem(el.name);
}


void DoctorsDialog::setData(const Doctor& doctor)
{
    ui->lineEdit_name->setText(doctor.name);
    ui->lineEdit_specialty->setText(doctor.specialty);
    ui->lineEdit_workplace->setText(doctor.workplace);
    ui->lineEdit_phone->setText(doctor.phone);
    ui->lineEdit_email->setText(doctor.email);
}


void DoctorsDialog::deleteDoctor(int index)
{
    ui->comboBox_doctors_list->removeItem(index);
    ui->comboBox_doctors_list->setCurrentIndex(-1);

    ui->lineEdit_name->clear();
    ui->lineEdit_specialty->clear();
    ui->lineEdit_workplace->clear();
    ui->lineEdit_phone->clear();
    ui->lineEdit_email->clear();
}


Doctor DoctorsDialog::addDoctor()
{
    ui->comboBox_doctors_list->addItem(ui->lineEdit_name->text());

    return Doctor(ui->lineEdit_name->text(), ui->lineEdit_specialty->text(), ui->lineEdit_workplace->text(), ui->lineEdit_phone->text(), ui->lineEdit_email->text());
}


void DoctorsDialog::slotDeleteClicked()
{
    emit signalDelete(ui->comboBox_doctors_list->currentIndex());
}


void DoctorsDialog::slotSetTheme(QString theme)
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


void DoctorsDialog::clear()
{
    ui->comboBox_doctors_list->setCurrentIndex(-1);
    ui->lineEdit_name->clear();
    ui->lineEdit_specialty->clear();
    ui->lineEdit_workplace->clear();
    ui->lineEdit_phone->clear();
    ui->lineEdit_email->clear();
}
