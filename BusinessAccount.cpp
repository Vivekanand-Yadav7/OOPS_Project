#include "BusinessAccount.h"

BusinessAccount::BusinessAccount(int id, std::string owner, double bal)
    : Account(id, owner, bal) {}

std::string BusinessAccount::getType() const { return "Business"; }
