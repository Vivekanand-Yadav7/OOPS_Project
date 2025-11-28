#pragma once
#include <string>

class Loan {
private:
    int loanId;
    int accountId;
    double amount;
    double interestRate;

public:
    Loan(int loanId, int accId, double amt, double rate);

    double calculateEMI() const;
    int getLoanId() const;
    int getAccountId() const;
    double getAmount() const;
    double getInterestRate() const;
};
