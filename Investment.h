#pragma once

class Investment {
private:
    int invId;
    int accountId;
    double amount;
    double rate;

public:
    Investment(int invId, int accId, double amt, double rate);
    double getMaturityValue(int years) const;

    int getInvId() const;
    int getAccountId() const;
};
