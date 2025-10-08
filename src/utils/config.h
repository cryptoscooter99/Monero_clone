#ifndef FEATHER_MVP_UTILS_CONFIG_H
#define FEATHER_MVP_UTILS_CONFIG_H

#include <QObject>

/**
 * Simple configuration store.
 *
 * In a full application this class would manage persistent storage of user
 * preferences.  For the MVP it stores settings in memory and emits
 * signals when values change.
 */
class Config : public QObject
{
    Q_OBJECT
public:
    enum class BalanceUnit {
        XMR = 0,
        mXMR,
        uXMR,
        Piconero
    };
    Q_ENUM(BalanceUnit)

    explicit Config(QObject *parent = nullptr);

    /** Return the currently selected balance unit. */
    BalanceUnit balanceUnit() const;

    /** Set the balance unit.  Emits balanceUnitChanged if the value changes. */
    void setBalanceUnit(BalanceUnit unit);

signals:
    /** Emitted when the balance unit changes. */
    void balanceUnitChanged(BalanceUnit unit);

private:
    BalanceUnit m_balanceUnit;
};

#endif // FEATHER_MVP_UTILS_CONFIG_H