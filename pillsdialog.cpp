#include "pillsdialog.h"
#include "ui_pillsdialog.h"

PillsDialog::PillsDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::PillsDialog)
{
    ui->setupUi(this);

    connect(ui->comboBox_pills_list, SIGNAL(activated(int)), parent, SLOT(slotSelectPill(int)));

    connect(ui->pushButton_delete, SIGNAL(clicked()), SLOT(slotDeleteClicked()));
    connect(this, SIGNAL(signalDelete(int)), parent, SLOT(slotDeletePill(int)));

    connect(ui->pushButton_add_redact, SIGNAL(clicked()), parent, SLOT(slotAddPill()));

    connect(ui->pushButton_add_time, SIGNAL(clicked()), SLOT(slotAddInterval()));

    connect(ui->buttonBox, SIGNAL(accepted()), parent, SLOT(slotOKPills()));
    connect(ui->buttonBox, SIGNAL(rejected()), parent, SLOT(slotCancelPills()));

    connect(this, SIGNAL(signalSetList()), parent, SLOT(slotSetListPills()));
    //emit signalSetList();
}

PillsDialog::~PillsDialog()
{
    delete ui;
}


void PillsDialog::setList(const QList<Pill>& list)
{
    ui->comboBox_pills_list->clear();
    for (const auto& el : list)
        ui->comboBox_pills_list->addItem(el.name);
}


void PillsDialog::setData(const Pill& pill)
{
    ui->lineEdit_name->setText(pill.name);
    ui->dateEdit_start->setDate(pill.start);
    ui->spinBox_course->setValue(pill.course);
    ui->comboBox_frequency->setCurrentIndex(pill.frequency - 1);

    if (pill.remind)
    {
        ui->radioButton_remind_yes->setChecked(true);
        ui->radioButton_remind_no->setChecked(false);
    }
    else
    {
        ui->radioButton_remind_yes->setChecked(false);
        ui->radioButton_remind_no->setChecked(true);
    }

    ui->comboBox_times->clear();
    for (const auto& time : pill.times)
        ui->comboBox_times->addItem(time.toString("hh:mm"));

    ui->textEdit_comment->setText(pill.comment);
}


void PillsDialog::slotDeleteClicked()
{
    emit signalDelete(ui->comboBox_pills_list->currentIndex());
}


void PillsDialog::deletePill(int index)
{
    ui->comboBox_pills_list->removeItem(index);
    ui->comboBox_pills_list->setCurrentIndex(-1);

    ui->lineEdit_name->clear();
    ui->dateEdit_start->clear();
    ui->spinBox_course->clear();
    ui->comboBox_frequency->setCurrentIndex(0);

    ui->radioButton_remind_yes->setChecked(true);
    ui->radioButton_remind_no->setChecked(false);

    ui->comboBox_times->clear();
    ui->timeEdit_add_time->clear();
    ui->textEdit_comment->clear();
}


Pill PillsDialog::addPill()
{
    Pill pill;
    pill.name = ui->lineEdit_name->text();
    pill.start = ui->dateEdit_start->date();
    pill.course = ui->spinBox_course->value();
    pill.frequency = ui->comboBox_frequency->currentIndex() + 1;
    pill.remind = ui->radioButton_remind_yes->isChecked();
    pill.comment = ui->textEdit_comment->toPlainText();

    for (int i = 0; i < ui->comboBox_times->count(); ++i)
    {
        QString tm = ui->comboBox_times->itemText(i);
        int h = tm[0].digitValue() * 10 + tm[1].digitValue();
        int m = tm[3].digitValue() * 10 + tm[4].digitValue();
        pill.times.append(QTime(h, m));
    }

    ui->comboBox_pills_list->addItem(pill.name);

    return pill;
}


void PillsDialog::slotAddInterval()
{
    ui->comboBox_times->addItem(ui->timeEdit_add_time->time().toString("hh:mm"));
    ui->timeEdit_add_time->clear();
}


void PillsDialog::slotSetTheme(QString theme)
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


void PillsDialog::clear()
{
    ui->comboBox_pills_list->setCurrentIndex(-1);
    ui->lineEdit_name->clear();
    ui->dateEdit_start->clear();
    ui->spinBox_course->clear();
    ui->comboBox_frequency->setCurrentIndex(0);

    ui->radioButton_remind_yes->setChecked(true);
    ui->radioButton_remind_no->setChecked(false);

    ui->comboBox_times->clear();
    ui->textEdit_comment->clear();
}




