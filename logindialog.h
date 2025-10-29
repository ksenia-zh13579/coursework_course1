#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H

#include <QDialog>
#include "user.h"

namespace Ui {
class LogInDialog;
}

class LogInDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LogInDialog(QWidget *parent = nullptr);
    ~LogInDialog();

    QPair<QString, QString> loginCicked();

    void closeEvent(QCloseEvent* e) override;

private:
    Ui::LogInDialog *ui;
};

#endif // LOGINDIALOG_H
