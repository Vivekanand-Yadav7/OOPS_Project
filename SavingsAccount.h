#pragma once
#include "Account.h"

class SavingsAccount : public Account {
public:
    SavingsAccount(int id, std::string owner, double balance);
    std::string getType() const override;
};
