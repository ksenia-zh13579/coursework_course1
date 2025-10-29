#ifndef APPOINTMENTSDIALOG_H
#define APPOINTMENTSDIALOG_H

#include <QDialog>
#include "appointment.h"

namespace Ui {
class AppointmentsDialog;
}

class AppointmentsDialog : public QDialog
{
    Q_OBJECT

private:
    Ui::AppointmentsDialog *ui;

public:
    explicit AppointmentsDialog(QWidget *parent = nullptr);
    ~AppointmentsDialog();

    void setDoctors(const QList<Doctor>& list);

    void setList(const QList<Appointment>& list);

    void setData(const Appointment& appointment);

    void deleteAppointment(int index);

    Appointment addAppointment();

    void addDoctor(QString doctor);

    void clear();

public slots:
    void slotDeleteClicked();

    void slotSetTheme(QString theme);

signals:
    void signalDelete(int index);

    void signalSetList();

};

#endif // APPOINTMENTSDIALOG_H
