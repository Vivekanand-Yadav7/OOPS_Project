#include "Loan.h"
#include <cmath>

Loan::Loan(int loanId, int accId, double amt, double rate)
    : loanId(loanId), accountId(accId), amount(amt), interestRate(rate) {}

double Loan::calculateEMI() const {
    double r = interestRate / (12 * 100);
    int n = 12; // 1-year loan
    return amount * r * pow(1 + r, n) / (pow(1 + r, n) - 1);
}

int Loan::getLoanId() const { return loanId; }
int Loan::getAccountId() const { return accountId; }
double Loan::getAmount() const { return amount; }
double Loan::getInterestRate() const { return interestRate; }
