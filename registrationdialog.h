#ifndef REGISTRATIONDIALOG_H
#define REGISTRATIONDIALOG_H

#include <QDialog>

#include "user.h"

namespace Ui {
class RegistrationDialog;
}

class RegistrationDialog : public QDialog
{
    Q_OBJECT
private:
    Ui::RegistrationDialog *ui;

public:
    explicit RegistrationDialog(QWidget *parent = nullptr);
    ~RegistrationDialog();

    User RegistrateClicked();

    void closeEvent(QCloseEvent* e) override;
};

#endif // REGISTRATIONDIALOG_H
