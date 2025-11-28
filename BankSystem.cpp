#include "BankSystem.h"
#include <iostream>

int BankSystem::createAccount(std::string type, std::string owner, double bal) {
    Account* acc = nullptr;

    if (type == "savings") acc = new SavingsAccount(nextAccId, owner, bal);
    else if (type == "checking") acc = new CheckingAccount(nextAccId, owner, bal);
    else acc = new BusinessAccount(nextAccId, owner, bal);

    accounts[nextAccId] = acc;
    return nextAccId++;
}

bool BankSystem::deposit(int id, double amt) {
    if (!accounts.count(id)) return false;
    accounts[id]->deposit(amt);
    return true;
}

bool BankSystem::withdraw(int id, double amt) {
    if (!accounts.count(id)) return false;
    return accounts[id]->withdraw(amt);
}

double BankSystem::getBalance(int id) {
    return accounts.count(id) ? accounts[id]->getBalance() : -1;
}

bool BankSystem::transfer(int from, int to, double amt) {
    if (!withdraw(from, amt)) return false;
    deposit(to, amt);
    return true;
}

// ---- Loan ----
int BankSystem::createLoan(int accId, double amt, double rate) {
    loans.emplace_back(nextLoanId, accId, amt, rate);
    return nextLoanId++;
}

// ---- Investment ----
int BankSystem::createInvestment(int accId, double amt, double rate) {
    investments.emplace_back(nextInvId, accId, amt, rate);
    return nextInvId++;
}

// ---- Print ----
void BankSystem::printAccount(int id) {
    if (!accounts.count(id)) return;

    Account* a = accounts[id];

    std::cout << "Account ID: " << a->getId() << "\nOwner: " << a->getOwner()
              << "\nType: " << a->getType()
              << "\nBalance: " << a->getBalance() << "\n\n";
}

void BankSystem::printSummary() {
    std::cout << "--- All Accounts ---\n";
    for (auto& x : accounts)
        printAccount(x.first);
}
