#include <QString>
#include <QTextStream>

#ifndef DOCUMENT_H
#define DOCUMENT_H

class Document
{
public:
    QString name;
    QString filename;

    Document();
    Document(QString name, QString filename);

    void save(QTextStream& ts) const;
};

#endif // DOCUMENT_H
