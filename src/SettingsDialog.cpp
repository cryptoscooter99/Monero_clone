#include "SettingsDialog.h"

#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QComboBox>
#include <QDialogButtonBox>

SettingsDialog::SettingsDialog(Config *config, QWidget *parent)
    : QDialog(parent),
      m_config(config)
{
    setWindowTitle(tr("Preferences"));
    setModal(true);

    QVBoxLayout *mainLayout = new QVBoxLayout(this);

    // Label and combo box for balance unit selection
    QLabel *unitLabel = new QLabel(tr("Balance unit:"), this);
    m_unitCombo = new QComboBox(this);
    m_unitCombo->addItem(tr("XMR"));
    m_unitCombo->addItem(tr("mXMR"));
    m_unitCombo->addItem(tr("uXMR"));
    m_unitCombo->addItem(tr("piconero"));
    m_unitCombo->setCurrentIndex(static_cast<int>(m_config->balanceUnit()));

    QHBoxLayout *unitLayout = new QHBoxLayout;
    unitLayout->addWidget(unitLabel);
    unitLayout->addWidget(m_unitCombo);
    mainLayout->addLayout(unitLayout);

    // OK/Cancel buttons
    QDialogButtonBox *buttonBox = new QDialogButtonBox(QDialogButtonBox::Ok | QDialogButtonBox::Cancel, this);
    connect(buttonBox, &QDialogButtonBox::accepted, this, &SettingsDialog::onAccepted);
    connect(buttonBox, &QDialogButtonBox::rejected, this, &SettingsDialog::reject);
    mainLayout->addWidget(buttonBox);
}

void SettingsDialog::onAccepted()
{
    // Update the config with the selected unit and close the dialog
    Config::BalanceUnit newUnit = static_cast<Config::BalanceUnit>(m_unitCombo->currentIndex());
    m_config->setBalanceUnit(newUnit);
    accept();
}