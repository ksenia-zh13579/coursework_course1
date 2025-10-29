#include <QString>
#include <QTextStream>

#ifndef DOCTOR_H
#define DOCTOR_H

class Doctor
{
public:
    QString name;
    QString specialty;
    QString workplace;
    QString phone;
    QString email;

    Doctor();
    Doctor(QString name, QString specialty, QString workplace, QString phone, QString email);

    bool operator==(const Doctor& other) const;

    void save(QTextStream& ts) const;
};

#endif // DOCTOR_H
