#include "utils/config.h"

Config::Config(QObject *parent)
    : QObject(parent),
      m_balanceUnit(BalanceUnit::XMR)
{
}

Config::BalanceUnit Config::balanceUnit() const
{
    return m_balanceUnit;
}

void Config::setBalanceUnit(Config::BalanceUnit unit)
{
    if (m_balanceUnit == unit)
        return;
    m_balanceUnit = unit;
    emit balanceUnitChanged(unit);
}