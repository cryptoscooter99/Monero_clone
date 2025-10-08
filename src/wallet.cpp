#include "wallet.h"

Wallet::Wallet()
    : m_balancePiconero(123456789012ULL)
{
    // Example value: 0.123456789012 XMR (123456789012 piconero)
}

quint64 Wallet::getBalance() const
{
    return m_balancePiconero;
}