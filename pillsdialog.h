#ifndef PILLSDIALOG_H
#define PILLSDIALOG_H

#include <QDialog>
#include <QComboBox>
#include <QPushButton>
#include <QLineEdit>
#include <QTextEdit>
#include <QDateEdit>
#include <QDateTimeEdit>
#include <QTimeEdit>
#include <QRadioButton>
#include <QSpinBox>

#include "pill.h"

namespace Ui {
class PillsDialog;
}

class PillsDialog : public QDialog
{
    Q_OBJECT

public:
    explicit PillsDialog(QWidget *parent = nullptr);
    ~PillsDialog();

    void setList(const QList<Pill>& list);

    void setData(const Pill& pill);

    void deletePill(int index);

    Pill addPill();

    void clear();

private:
    Ui::PillsDialog *ui;

signals:
    void signalDelete(int index);

    void signalSetList();

public slots:
    void slotDeleteClicked();

    void slotAddInterval();

    void slotSetTheme(QString theme);

};

#endif // PILLSDIALOG_H
