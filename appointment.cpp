#include "appointment.h"

Appointment::Appointment()
{}


Appointment::Appointment(QString doctor, QDate date, QTime start, QTime end, QString comment, bool remind, int advance_minutes) :
    doctor(doctor), date(date), start(start), end(end), comment(comment), remind(remind), advance_minutes(advance_minutes)
{
    _name = "Посещение врача: " + doctor;
}


QString Appointment::name() const
{
    return "Посещение врача: " + doctor;
}


bool Appointment::operator<(const Appointment& other) const
{
    if (date != other.date)
    {
        return start < other.start;
    }
    return date < other.date;
}


bool Appointment::operator>(const Appointment& other) const
{
    return !(*this < other);
}


bool Appointment::operator==(const Appointment& other) const
{
    return doctor == other.doctor && date == other.date && start == other.start;
}


void Appointment::save(QTextStream& ts) const
{
    ts << "{\n"
       << doctor << "\n"
       << date.toString("dd:MM:yyyy") << "\n"
       << start.toString("hh:mm") << "\n"
       << end.toString("hh:mm") << "\n"
       << remind << "\n"
       << advance_minutes << "\n"
       << comment << ",\n"
       << "}\n";
}
