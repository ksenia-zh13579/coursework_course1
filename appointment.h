#include <QString>
#include <QDateTime>

#include "doctor.h"

#ifndef APPOINTMENT_H
#define APPOINTMENT_H

class Appointment
{
    QString _name;
public:
    QString doctor;
    QDate date;
    QTime start;
    QTime end;
    QString comment;
    bool remind;
    int advance_minutes;

    Appointment();
    Appointment(QString doctor, QDate date, QTime start, QTime end, QString comment, bool remind, int advance_minutes);

    QString name() const;

    bool operator<(const Appointment& other) const;
    bool operator>(const Appointment& other) const;
    bool operator==(const Appointment& other) const;

    void save(QTextStream& ts) const;
};

#endif // APPOINTMENT_H
