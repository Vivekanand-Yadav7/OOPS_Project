#pragma once
#include <unordered_map>
#include <vector>
#include "Account.h"
#include "SavingsAccount.h"
#include "CheckingAccount.h"
#include "BusinessAccount.h"
#include "Loan.h"
#include "Investment.h"

class BankSystem {
private:
    std::unordered_map<int, Account*> accounts;
    std::vector<Loan> loans;
    std::vector<Investment> investments;

    int nextAccId = 1;
    int nextLoanId = 1;
    int nextInvId = 1;

public:
    int createAccount(std::string type, std::string owner, double balance);
    bool deposit(int id, double amt);
    bool withdraw(int id, double amt);
    double getBalance(int id);
    bool transfer(int from, int to, double amt);

    int createLoan(int accId, double amt, double rate);
    int createInvestment(int accId, double amt, double rate);

    void printAccount(int id);
    void printSummary();
};
