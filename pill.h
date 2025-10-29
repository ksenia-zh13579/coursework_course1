#include <QDateTime>
#include <QList>
#include <QString>
#include <QTextStream>

#ifndef PILL_H
#define PILL_H

class Pill
{
public:
    QString name;
    QDate start;
    int course;
    int frequency;  //1 - each day, 2 - each 2 days
    bool remind;
    QString comment;

    QList<QTime> times;

    Pill();
    Pill(QString name, QDate start, int course, int frequency, bool remind, QString comment, QList<QTime> times);

    void save(QTextStream& ts) const;
};

#endif // PILL_H
