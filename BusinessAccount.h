#pragma once
#include "Account.h"

class BusinessAccount : public Account {
public:
    BusinessAccount(int id, std::string owner, double balance);
    std::string getType() const override;
};
