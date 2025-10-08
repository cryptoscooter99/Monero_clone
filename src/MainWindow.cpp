#include "MainWindow.h"
#include "SettingsDialog.h"

#include <QMenuBar>
#include <QMenu>
#include <QAction>
#include <QLabel>
#include <QStatusBar>
#include <QString>
#include <cmath>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
      m_config(this),
      m_wallet()
{
    setWindowTitle(tr("Feather-MVP"));
    resize(640, 480);

    // Build the Settings menu
    QMenu *settingsMenu = menuBar()->addMenu(tr("&Settings"));
    m_actionPreferences = settingsMenu->addAction(tr("&Preferences…"));
    connect(m_actionPreferences, &QAction::triggered, this, &MainWindow::showPreferences);

    // Create the status bar and its label
    m_balanceLabel = new QLabel(this);
    statusBar()->addPermanentWidget(m_balanceLabel);

    // Update the label initially and whenever the unit changes
    connect(&m_config, &Config::balanceUnitChanged, this, &MainWindow::updateBalanceLabel);
    updateBalanceLabel();
}

void MainWindow::updateBalanceLabel()
{
    // Retrieve the wallet balance in piconero (1 XMR = 1e12 piconero)
    quint64 piconero = m_wallet.getBalance();
    double amount = static_cast<double>(piconero);

    QString unitString;
    double divisor;
    int precision;

    switch (m_config.balanceUnit()) {
    case Config::BalanceUnit::XMR:
        unitString = tr("XMR");
        divisor = 1e12;
        precision = 6;
        break;
    case Config::BalanceUnit::mXMR:
        unitString = tr("mXMR");
        divisor = 1e9;
        precision = 3;
        break;
    case Config::BalanceUnit::uXMR:
        unitString = tr("uXMR");
        divisor = 1e6;
        precision = 0;
        break;
    case Config::BalanceUnit::Piconero:
    default:
        unitString = tr("piconero");
        divisor = 1.0;
        precision = 0;
        break;
    }

    double converted = amount / divisor;
    QString balanceString = QString::number(converted, 'f', precision);
    m_balanceLabel->setText(tr("Balance: %1 %2").arg(balanceString, unitString));
}

void MainWindow::showPreferences()
{
    SettingsDialog dialog(&m_config, this);
    // If the user accepts the dialog (by pressing OK), the Config will already
    // emit a signal which triggers updateBalanceLabel via the connection above.
    dialog.exec();
}