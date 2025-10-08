#ifndef FEATHER_MVP_WALLET_H
#define FEATHER_MVP_WALLET_H

#include <QtGlobal>

/**
 * Dummy wallet implementation.
 *
 * In the real Feather application this class would communicate with a
 * monero-wallet-rpc process or manage a wallet internally.  For the MVP
 * it simply returns a fixed balance in piconero (1e-12 XMR).
 */
class Wallet
{
public:
    Wallet();

    /** Return the wallet balance in piconero (smallest Monero unit). */
    quint64 getBalance() const;

private:
    quint64 m_balancePiconero;
};

#endif // FEATHER_MVP_WALLET_H