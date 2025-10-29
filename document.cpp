#include "document.h"

Document::Document() {}


Document::Document(QString name, QString filename) :
    name(name), filename(filename)
{}


void Document::save(QTextStream& ts) const
{
    ts << "{\n"
       << name << "\n"
       << filename << "\n"
       << "}\n";
}
