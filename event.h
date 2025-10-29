#include <QString>
#include <QTime>

#ifndef EVENT_H
#define EVENT_H

class Event
{
public:
    QString name;
    QString comment;
    QTime start;
    QTime end;
    bool remind;
    int advance_minutes;

    Event();
    Event(QString name, QString comment, QTime start, QTime end, bool remind, int advance_minutes);

    QString print() const;
};


#endif // EVENT_H
