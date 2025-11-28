#include "Investment.h"
#include <cmath>

Investment::Investment(int invId, int accId, double amt, double rate)
    : invId(invId), accountId(accId), amount(amt), rate(rate) {}

double Investment::getMaturityValue(int years) const {
    return amount * pow((1 + rate / 100), years);
}

int Investment::getInvId() const { return invId; }
int Investment::getAccountId() const { return accountId; }
