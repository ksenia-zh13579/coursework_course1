#include "pill.h"
#include "doctor.h"
#include "appointment.h"
#include "event.h"

#include <QMap>
#include <QList>
#include <QVector>

#ifndef USER_H
#define USER_H

class User
{
    QMap<QDate, QList<Event>> _events;
public:

    QString username;
    QString password;
    QString name;

    int theme;  //0 - светла тема, 1 - тёмная
    QString pills_signal;
    QString appointments_signal;

    QList<Pill> pills;
    QList<Doctor> doctors;
    QList<Appointment> appointments;

    User();
    User(QString username, QString password, QString name);

    const QMap<QDate, QList<Event>>& events() const;

    void addPill(const Pill& pill);
    void addDoctor(const Doctor& doctor);
    void addAppointment(const Appointment& appointment);

    void deletePill(int index);
    void deleteDoctor(int index);
    void deleteAppointment(int index);

    void save() const;
    void read(QString usrnm);

    static bool hasLoginPassword(QString usrnm, QString psswd);
    static bool hasLogin(QString usrnm);

    void changeProfile(QString old_username);
};

#endif // USER_H
