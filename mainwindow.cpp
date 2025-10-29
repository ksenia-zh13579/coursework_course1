#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMessageBox>
#include <QFile>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->scrollArea_events_list->setWidget(ui->label_events_list);

    login = new LogInDialog(this);
    registration = new RegistrationDialog(this);
    pills = new PillsDialog(this);
    doctors = new DoctorsDialog(this);
    appointments = new AppointmentsDialog(this);
    redact = new RedactDialog(this);
    settings = new SettingsDialog(this);

    cycle_timer = new QTimer(this);
    cycle_timer->setInterval(60000);
    cycle_timer->start();

    player = new QMediaPlayer();
    output = new QAudioOutput();
    player->setAudioOutput(output);
    player->setSource(QUrl("qrc:///Rize.mp3"));
    output->setVolume(50);

    setStyleSheet("background-color: rgb(170, 255, 255); color: rgb(0, 0, 127);");

    single_timer = new QTimer();
    single_timer->setSingleShot(true);
    single_timer->setInterval(100000);

    msg = new QMessageBox(this);
    msg->setGeometry(QRect(QPoint(300, 250), QSize(120, 80)));
    connect(msg, SIGNAL(accepted()), SLOT(slotStopMusic()));
    connect(msg, SIGNAL(rejected()), SLOT(slotStopMusic()));

    connect(cycle_timer, SIGNAL(timeout()), SLOT(slotCycleTimeout()));
    connect(single_timer, SIGNAL(timeout()), SLOT(slotStopMusic()));

    login->show();
}

MainWindow::~MainWindow()
{
    delete ui;

    delete login;
    delete registration;
    delete pills;
    delete doctors;
    delete appointments;
    delete redact;
    delete settings;

    delete cycle_timer;
    delete single_timer;
}

void MainWindow::on_action_pills_triggered()
{
    pills->show();
}


void MainWindow::on_action_doctors_triggered()
{
    doctors->show();
}


void MainWindow::on_action_appointments_triggered()
{
    appointments->show();
}


void MainWindow::on_action_settings_triggered()
{
    settings->show();
}

void MainWindow::on_action_redact_triggered()
{
    redact->setInfo(user.name, user.username);
    redact->show();
}


void MainWindow::on_action_logout_triggered()
{
    user = User();
    pills->setList(QList<Pill>());
    pills->clear();
    doctors->setList(QList<Doctor>());
    doctors->clear();
    appointments->setList(QList<Appointment>());
    appointments->clear();
    settings->setData(1, "Freesia.txt", "Freesia.txt");
    hide();
    login->show();
}


void MainWindow::on_action_save_triggered()
{
    user.save();
}


void MainWindow::slotOKRedact()
{
    QVector<QString> list = redact->OKClicked();

    QRegularExpression reg("\\A[A-Za-zА-Яа-я\\s]{1, 40}\\z");
    if (!reg.match(list[0]).hasMatch())
    {
        QMessageBox::warning(this, "Неверный формат",
                             "Введите имя в правильном формате! (хотя бы 1 буква и пробелы, от 1 до 40 символов)");
        return;
    }

    reg.setPattern("\\A\\w{1, 20}\\z");
    if (!reg.match(list[1]).hasMatch())
    {
        QMessageBox::warning(this, "Неверный формат",
                             "Введите логин в правильном формате! (латинские буквы, цифры или знаки подчеркивания без пробелов, от 1 до 20 символов)");
        return;
    }

    if (User::hasLogin(list[1]))
    {
        QMessageBox::warning(this, "Ошибка в логине",
                             "Такой логин уже есть в системе!");
        return;
    }

    if (user.password != list[2])
    {
        QMessageBox::warning(this, "Ошибка в пароле",
                             "Неверный старый пароль!");
        return;
    }

    reg.setPattern("\\A[\\w!?.@#$%^&*]{1, 20}\\z");
    if (!reg.match(list[3]).hasMatch())
    {
        QMessageBox::warning(this, "Неверный формат",
                             "Введите новый пароль в правильном формате! (латинские буквы, цифры, спецсимволы или знаки подчеркивания без пробелов, от 8 до 20 символов)");
        return;
    }

    if (list[3] != list[4])
    {
        QMessageBox::warning(this, "Ошибка в пароле",
                             "Пароли должны совпадать!");
        return;
    }

    QString old_username = list[1];

    user.name = list[0];
    user.username = list[1];
    user.password = list[3];

    user.changeProfile(old_username);

    redact->hide();
    show();
}


void MainWindow::slotCycleTimeout()
{
    QDateTime cur = QDateTime::currentDateTime();

    if (user.events().contains(cur.date()))
    {
        const QList<Event>& list = user.events()[cur.date()];
        for (auto event = list.begin(); event != list.end(); ++event)
        {
            QTime start = event->start;
            start = start.addSecs(-60 * event->advance_minutes);
            if (cur.time().hour() == start.hour() && cur.time().minute() == start.minute() && event->remind)
            {
                //is_played = true;

                if (event->name.startsWith("Принять"))
                {
                    msg->setWindowTitle("Принять лекарство");
                    player->setSource(QUrl("qrc:///" + user.pills_signal));
                }
                else
                {
                    msg->setWindowTitle("Приём у врача");
                    player->setSource(QUrl("qrc:///" + user.appointments_signal));
                }

                single_timer->start();
                player->play();

                msg->setText(event->name + "\n" + event->comment);
                msg->show();

                break;
            }
        }
    }
}


void MainWindow::slotStopMusic()
{
    player->stop();
    msg->hide();
}

void MainWindow::on_calendarWidget_clicked(const QDate &date)
{
    ui->label_events_list->clear();
    const QList<Event>& list = user.events()[date];
    for (auto event = list.begin(); event != list.end(); event++)
    {
        const QString& prev_text = ui->label_events_list->text();
        ui->label_events_list->setText(prev_text + event->print());
    }
}


//pills:


void MainWindow::slotSetListPills()
{
    pills->setList(user.pills);
}


void MainWindow::slotSelectPill(int index)
{
    pills->setData(user.pills.at(index));
}


void MainWindow::slotDeletePill(int index)
{
    user.deletePill(index);
    pills->deletePill(index);
    pills->clear();
}


void MainWindow::slotAddPill()
{
    Pill pill = pills->addPill();
    user.addPill(pill);
    pills->clear();
}


void MainWindow::slotOKPills()
{
    user.save();
    pills->clear();
    pills->hide();
}

void MainWindow::slotCancelPills()
{
    user.read(user.username);
    emit pills->signalSetList();
    pills->clear();
    pills->hide();
}


//doctors:


void MainWindow::slotSetListDoctors()
{
    doctors->setList(user.doctors);
}


void MainWindow::slotSelectDoctor(int index)
{
    doctors->setData(user.doctors.at(index));
}


void MainWindow::slotDeleteDoctor(int index)
{
    user.deleteDoctor(index);
    doctors->deleteDoctor(index);
    doctors->clear();
}


void MainWindow::slotAddDoctor()
{
    Doctor doctor = doctors->addDoctor();
    appointments->addDoctor(doctor.name);
    user.addDoctor(doctor);
    doctors->clear();
}


void MainWindow::slotOKDoctors()
{
    user.save();
    doctors->clear();
    doctors->hide();
}


void MainWindow::slotCancelDoctors()
{
    user.read(user.username);
    emit doctors->signalSetList();
    doctors->clear();
    doctors->hide();
}


//appointments:


void MainWindow::slotSetListAppointments()
{
    appointments->setDoctors(user.doctors);
    appointments->setList(user.appointments);
}


void MainWindow::slotSelectAppointment(int index)
{
    appointments->setData(user.appointments.at(index));
}


void MainWindow::slotDeleteAppointment(int index)
{
    user.deleteAppointment(index);
    appointments->deleteAppointment(index);
    appointments->clear();
}


void MainWindow::slotAddAppointment()
{
    Appointment appointment = appointments->addAppointment();

    user.addAppointment(appointment);
    appointments->clear();
}


void MainWindow::slotOKAppointments()
{
    user.save();
    appointments->clear();
    appointments->hide();
}


void MainWindow::slotCancelAppointments()
{
    user.read(user.username);
    emit appointments->signalSetList();
    appointments->clear();
    appointments->hide();
}


//settings:


void MainWindow::slotSignalPillsChanged(QString sgnl)
{
    user.pills_signal = sgnl;
}

void MainWindow::slotSignalAppointmentsChanged(QString sgnl)
{
    user.appointments_signal = sgnl;
}


void MainWindow::slotOKSettings()
{
    user.save();
    settings->hide();
}

void MainWindow::slotCancelSettings()
{
    user.read(user.username);
    settings->setData(user.theme, user.pills_signal, user.appointments_signal);
    settings->hide();
}


void MainWindow::slotSetTheme(QString theme)
{
    if (theme == "Светлая")
        user.theme = 0;
    else
        user.theme = 1;

    if (theme == "Светлая")
    {
        setStyleSheet("background-color: rgb(170, 255, 255); color: rgb(0, 0, 127);");
    }
    else
    {
        setStyleSheet("background-color: rgb(0, 0, 127); color: rgb(170, 255, 255);");
    }

    pills->slotSetTheme(theme);
    doctors->slotSetTheme(theme);
    appointments->slotSetTheme(theme);
    redact->slotSetTheme(theme);
    settings->slotSetTheme(theme);
}


//login:


void MainWindow::slotLoginClicked()
{
    auto login_password = login->loginCicked();

    if (login_password.first == "")
        return;

    user.read(login_password.first);

    pills->setList(user.pills);
    doctors->setList(user.doctors);
    appointments->setDoctors(user.doctors);
    appointments->setList(user.appointments);
    settings->setData(user.theme, user.pills_signal, user.appointments_signal);
    QString theme = (user.theme == 0 ? "Светлая" : "Тёмная");
    slotSetTheme(theme);
    ui->action_name->setText(user.name);

    login->hide();
    show();
}

void MainWindow::slotLoginToRegisterClicked()
{
    login->hide();
    registration->show();
}

//registration:

void MainWindow::slotRegistrateClicked()
{
    user = registration->RegistrateClicked();

    if (user.username == "")
        return;

    user.save();
    registration->hide();
    ui->action_name->setText(user.name);
    show();
}


void MainWindow::slotBackToLogin()
{
    registration->hide();
    login->show();
}
