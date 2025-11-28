#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(int id, std::string owner, double bal)
    : Account(id, owner, bal) {}

std::string SavingsAccount::getType() const { return "Savings"; }
