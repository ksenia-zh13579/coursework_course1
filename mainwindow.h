#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QMessageBox>

#include "user.h"

#include "pillsdialog.h"
#include "doctorsdialog.h"
#include "appointmentsdialog.h"
#include "redactdialog.h"
#include "settingsdialog.h"
#include "logindialog.h"
#include "registrationdialog.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    User user;

private slots:
    void on_action_pills_triggered();

    void on_action_redact_triggered();

    void on_action_logout_triggered();

    void on_action_save_triggered();

    void on_action_doctors_triggered();

    void on_action_appointments_triggered();

    void on_action_settings_triggered();

    void slotCycleTimeout();

    void slotStopMusic();

    void on_calendarWidget_clicked(const QDate &date);

    //pills:
    void slotSetListPills();

    void slotSelectPill(int index);

    void slotDeletePill(int index);

    void slotAddPill();

    void slotOKPills();

    void slotCancelPills();

    //doctors:
    void slotSetListDoctors();

    void slotSelectDoctor(int index);

    void slotDeleteDoctor(int index);

    void slotAddDoctor();

    void slotOKDoctors();

    void slotCancelDoctors();

    //appointments:
    void slotSetListAppointments();

    void slotSelectAppointment(int index);

    void slotDeleteAppointment(int index);

    void slotAddAppointment();

    void slotOKAppointments();

    void slotCancelAppointments();

    //settings:

    void slotSignalPillsChanged(QString sgnl);

    void slotSignalAppointmentsChanged(QString sgnl);

    void slotOKSettings();

    void slotCancelSettings();

    void slotSetTheme(QString theme);

    //login:

    void slotLoginClicked();

    void slotLoginToRegisterClicked();

    //registration:

    void slotRegistrateClicked();

    void slotBackToLogin();

    //redact:

    void slotOKRedact();

private:
    Ui::MainWindow *ui;

    LogInDialog* login;
    RegistrationDialog* registration;
    PillsDialog* pills;
    DoctorsDialog* doctors;
    AppointmentsDialog* appointments;
    RedactDialog* redact;
    SettingsDialog* settings;

    QTimer* cycle_timer;
    QTimer* single_timer;

    QMediaPlayer* player;
    QAudioOutput* output;

    QMessageBox* msg;
};
#endif // MAINWINDOW_H
