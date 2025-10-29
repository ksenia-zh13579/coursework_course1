#include "pill.h"

void saveList(const QList<QTime>& list, QTextStream& ts)
{
    ts << "{\n";
    for (const QTime& time : list)
    {
        ts << time.toString("hh:mm") << "\n";
    }
    ts << "}\n";
}

Pill::Pill() {}


Pill::Pill(QString name, QDate start, int course, int frequency, bool remind, QString comment, QList<QTime> times) :
    name(name), start(start), course(course), frequency(frequency), remind(remind), comment(comment), times(times)
{}


void Pill::save(QTextStream& ts) const
{
    ts << "{\n"
       << name << "\n"
       << start.toString("dd:MM:yyyy") << "\n"
       << course << "\n"
       << frequency << "\n"
       << remind << "\n"
       << comment << ",\n";
    saveList(times, ts);
    ts << "}\n";
}

