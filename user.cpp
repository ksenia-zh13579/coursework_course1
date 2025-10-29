#include "user.h"
#include <QFile>
#include <QTextStream>

#include <iostream>

User::User() :
    username(""), password(""), name(""), theme(0), pills_signal("Rize.mp3"), appointments_signal("Rize.mp3")
{}


User::User(QString username, QString password, QString name) :
    username(username), password(password), name(name), theme(0), pills_signal("Rize.mp3"), appointments_signal("Rize.mp3")
{}

const QMap<QDate, QList<Event>>& User::events() const
{
    return _events;
}


void User::addPill(const Pill& pill)
{
    pills.append(pill);

    QDate start = pill.start;
    for (int i = 0; i < pill.course; i += pill.frequency, start = start.addDays(pill.frequency))
    {
        for (QTime time : pill.times)
            _events[start].append(
                Event("Принять " + pill.name, pill.comment, time, time, pill.remind, 5));
    }
}


void User::addDoctor(const Doctor& doctor)
{
    doctors.append(doctor);
}


void User::addAppointment(const Appointment& appointment)
{
    appointments.append(appointment);

    _events[appointment.date].append(Event(appointment.name(), appointment.comment, appointment.start, appointment.end, appointment.remind, appointment.advance_minutes));
}


void User::deletePill(int index)
{
    if (index == -1)
        return;

    Pill pill = pills.at(index);

    QDate start = pill.start;
    for (int i = 0; i < pill.course; i += pill.frequency, start = start.addDays(pill.frequency))
    {
        _events[start].removeIf([pill](const Event& event) {
            return event.name.endsWith(pill.name);
        });
    }

    pills.removeAt(index);
}


void User::deleteDoctor(int index)
{
    if (index == -1)
        return;

    doctors.removeAt(index);
}


void User::deleteAppointment(int index)
{
    if (index == -1)
        return;

    Appointment appt = appointments.at(index);

    _events[appt.date].removeIf([appt](const Event& event) {
        return event.name.endsWith(appt.doctor) && event.start == appt.start;
    });

    appointments.removeAt(index);
}


void User::save() const
{
    if (!hasLogin(username))
    {
        QFile file("all_users.txt");
        if (file.open(QIODevice::Append | QIODevice::Text))
        {
            QTextStream ts(&file);
            ts.setEncoding(QStringConverter::System);

            ts << username << "\n" << password << "\n";

            file.close();
        }
    }

    QFile file(username + ".txt");

    if (file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        QTextStream ts(&file);
        ts.setEncoding(QStringConverter::System);

        ts << username << "\n"
           << password << "\n"
           << name << "\n"
           << theme << "\n"
           << pills_signal << "\n"
           << appointments_signal << "\n";

        ts << "{\n";
        for (const auto& pill : pills)
            pill.save(ts);
        ts << "}\n";

        ts << "{\n";
        for (const auto& doctor : doctors)
            doctor.save(ts);
        ts << "}\n";

        ts << "{\n";
        for (const auto& appt : appointments)
            appt.save(ts);
        ts << "}\n";

        file.close();
    }
}


void User::read(QString usrnm)
{
    pills.clear();
    doctors.clear();
    appointments.clear();
    _events.clear();

    QFile file(usrnm + ".txt");

    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream ts(&file);
        ts.setEncoding(QStringConverter::System);

        //ts >> username >> password;
        username = ts.readLine();
        password = ts.readLine();
        name = ts.readLine();
        theme = ts.readLine().toInt();
        pills_signal = ts.readLine();
        appointments_signal = ts.readLine();
        //ts >> theme >> pills_signal >> appointments_signal;

        //read pills:
        ts.readLine();
        QString cur = ts.readLine();
        while (!cur.contains('}'))  // otherwise - "{"
        {
            Pill pill;
            //ts >> pill.name;
            pill.name = ts.readLine();

            QString parse;
            //ts >> parse;
            parse = ts.readLine();
            pill.start = QDate::fromString(parse, "dd:MM:yyyy");

            //ts >> pill.course >> pill.frequency;
            pill.course = ts.readLine().toInt();
            pill.frequency = ts.readLine().toInt();

            //int tmp;
            //ts >> tmp;
            pill.remind = ts.readLine().toInt();

            //ts >> pill.comment;
            pill.comment = ts.readLine();
            pill.comment.removeLast();

            //times:
            ts.readLine();
            cur = ts.readLine();
            while (!cur.contains('}'))
            {
                pill.times.append(QTime::fromString(cur, "hh:mm"));
                cur = ts.readLine();
            }

            addPill(pill);
            //pills.append(pill);

            ts.readLine();
            cur = ts.readLine();
        }

        //read doctors:
        ts.readLine();
        cur = ts.readLine();
        while (!cur.contains('}'))  // otherwise - "{"
        {
            Doctor doctor;
            doctor.name = ts.readLine().removeLast();
            doctor.specialty = ts.readLine().removeLast();
            doctor.workplace = ts.readLine().removeLast();
            doctor.phone = ts.readLine().removeLast();
            doctor.email = ts.readLine().removeLast();

            addDoctor(doctor);
            //doctors.append(doctor);

            ts.readLine();
            cur = ts.readLine();
        }

        //read appointments:
        ts.readLine();
        cur = ts.readLine();
        while (!cur.contains('}'))  // otherwise - "{"
        {
            Appointment appt;
            //ts >> appt.doctor;
            appt.doctor = ts.readLine();

            //ts >> cur;
            cur = ts.readLine();
            appt.date = QDate::fromString(cur, "dd:MM:yyyy");

            //ts >> cur;
            cur = ts.readLine();
            appt.start = QTime::fromString(cur, "hh:mm");

            //ts >> cur;
            cur = ts.readLine();
            appt.end = QTime::fromString(cur, "hh:mm");

            //int tmp;
            //ts >> tmp;
            appt.remind = ts.readLine().toInt();

            //ts >> appt.advance_minutes;
            appt.advance_minutes = ts.readLine().toInt();
            appt.comment = ts.readLine().removeLast();

            addAppointment(appt);
            //appointments.append(appt);

            ts.readLine();
            cur = ts.readLine();
        }

        file.close();
    }
}


bool User::hasLoginPassword(QString usrnm, QString psswd)
{
    QFile file("all_users.txt");

    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream ts(&file);
        ts.setEncoding(QStringConverter::System);

        while (!ts.atEnd())
        {
            if (usrnm == ts.readLine() && psswd == ts.readLine())
                return true;
        }
    }
    else
    {
        std::cout << "Невозможно открыть файл!";
    }

    return false;
}


bool User::hasLogin(QString usrnm)
{
    QFile file("all_users.txt");

    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream ts(&file);
        ts.setEncoding(QStringConverter::System);

        while (!ts.atEnd())
        {
            if (usrnm == ts.readLine())
                return true;
            ts.readLine();
        }
    }
    else
    {
        std::cout << "Невозможно открыть файл!";
    }

    return false;
}


void User::changeProfile(QString old_username)
{
    QFile file(old_username + ".txt");
    file.rename(username + ".txt");
    if (file.open(QIODevice::ReadWrite | QIODevice::Text))
    {
        QTextStream ts(&file);
        ts.setEncoding(QStringConverter::System);
        QString text;

        text.append(username + "\n" + password + "\n" + name + "\n");

        ts.readLine();
        ts.readLine();
        ts.readLine();

        while(!ts.atEnd())
        {
            text.append(ts.readLine());
        }

        file.resize(0);
        ts << text;
        file.close();
    }

    QFile logins("all_users.txt");
    if (logins.open(QIODevice::ReadWrite | QIODevice::Text))
    {
        QTextStream ts(&file);
        ts.setEncoding(QStringConverter::System);
        QString text;

        while(!ts.atEnd())
        {
            QString line = ts.readLine();
            if (line == old_username)
            {
                ts.readLine();

                text.append(username + "\n" + password + "\n");
            }
            else
                text.append(line + "\n");
        }

        logins.resize(0);
        ts << text;
        logins.close();
    }
}
