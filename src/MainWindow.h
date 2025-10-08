#ifndef FEATHER_MVP_MAINWINDOW_H
#define FEATHER_MVP_MAINWINDOW_H

#include <QMainWindow>
#include "utils/config.h"
#include "wallet.h"

class QLabel;
class QAction;

/**
 * Main application window for the Feather-MVP wallet.
 *
 * This class sets up a simple menu bar with a Preferences action and a status bar
 * showing the current wallet balance.  It owns a Config and Wallet instance.
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);

private slots:
    /**
     * Update the text of the balance label in the status bar based on the
     * currently selected balance unit.
     */
    void updateBalanceLabel();

    /**
     * Show the Preferences dialog where the user can change settings.
     */
    void showPreferences();

private:
    Config m_config;
    Wallet m_wallet;
    QLabel *m_balanceLabel;
    QAction *m_actionPreferences;
};

#endif // FEATHER_MVP_MAINWINDOW_H