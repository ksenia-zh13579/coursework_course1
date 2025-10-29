#ifndef DOCTORSDIALOG_H
#define DOCTORSDIALOG_H

#include <QDialog>

#include "doctor.h"

namespace Ui {
class DoctorsDialog;
}

class DoctorsDialog : public QDialog
{
    Q_OBJECT

public:
    explicit DoctorsDialog(QWidget *parent = nullptr);
    ~DoctorsDialog();

    void setList(const QList<Doctor>& list);

    void setData(const Doctor& doctor);

    void deleteDoctor(int index);

    Doctor addDoctor();

    void clear();

private:
    Ui::DoctorsDialog *ui;

public slots:
    void slotDeleteClicked();

    void slotSetTheme(QString theme);

signals:
    void signalDelete(int index);

    void signalSetList();
};

#endif // DOCTORSDIALOG_H
