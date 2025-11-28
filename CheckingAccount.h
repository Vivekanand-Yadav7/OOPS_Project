#pragma once
#include "Account.h"

class CheckingAccount : public Account {
public:
    CheckingAccount(int id, std::string owner, double balance);
    std::string getType() const override;
};
