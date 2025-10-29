#ifndef REDACTDIALOG_H
#define REDACTDIALOG_H

#include <QDialog>
#include <QVector>

#include "user.h"

namespace Ui {
class RedactDialog;
}

class RedactDialog : public QDialog
{
    Q_OBJECT
private:

    Ui::RedactDialog *ui;

public:
    explicit RedactDialog(QWidget *parent = nullptr);
    ~RedactDialog();

    void setInfo(QString name, QString username);

    QVector<QString> OKClicked();

public slots:

    void slotSetTheme(QString theme);

    void slotCancelClicked();
};

#endif // REDACTDIALOG_H
