#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(int id, std::string owner, double bal)
    : Account(id, owner, bal) {}

std::string CheckingAccount::getType() const { return "Checking"; }
