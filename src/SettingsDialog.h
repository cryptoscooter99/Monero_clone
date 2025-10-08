#ifndef FEATHER_MVP_SETTINGSDIALOG_H
#define FEATHER_MVP_SETTINGSDIALOG_H

#include <QDialog>
#include "utils/config.h"

class QComboBox;

/**
 * Dialog that allows the user to change wallet preferences such as the
 * balance display unit.  On acceptance it updates the supplied Config.
 */
class SettingsDialog : public QDialog
{
    Q_OBJECT
public:
    explicit SettingsDialog(Config *config, QWidget *parent = nullptr);

private slots:
    void onAccepted();

private:
    Config *m_config;
    QComboBox *m_unitCombo;
};

#endif // FEATHER_MVP_SETTINGSDIALOG_H