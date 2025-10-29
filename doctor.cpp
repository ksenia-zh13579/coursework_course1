#include "doctor.h"

Doctor::Doctor() {}


Doctor::Doctor(QString name, QString specialty, QString workplace, QString phone, QString email) :
    name(name), specialty(specialty), workplace(workplace), phone(phone), email(email)
{}


bool Doctor::operator==(const Doctor& other) const
{
    return name == other.name && specialty == other.specialty && workplace == other.workplace;
}


void Doctor::save(QTextStream& ts) const
{
    ts << "{\n"
       << name << ",\n"
       << specialty << ",\n"
       << workplace << ",\n"
       << phone << ",\n"
       << email << ",\n"
       << "}\n";
}
