#ifndef SETTINGSDIALOG_H
#define SETTINGSDIALOG_H

#include <QDialog>

namespace Ui {
class SettingsDialog;
}

class SettingsDialog : public QDialog
{
    Q_OBJECT

public:
    explicit SettingsDialog(QWidget *parent = nullptr);
    ~SettingsDialog();

    Ui::SettingsDialog *ui;

    void setData(int theme, const QString& pills_signal, const QString& apps_signal);

public slots:

    void slotSetTheme(QString theme);

signals:

    void signalSetData();
};

#endif // SETTINGSDIALOG_H
