#include "event.h"

Event::Event() {}


Event::Event(QString name, QString comment, QTime start, QTime end, bool remind, int advance_minutes) :
    name(name), comment(comment), start(start), end(end), remind(remind), advance_minutes(advance_minutes)
{}


QString Event::print() const
{
    return name + "\n" + start.toString("hh:mm") + " - " + end.toString("hh:mm") + "\n" + comment + "\n";
}
