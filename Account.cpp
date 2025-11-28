#include "Account.h"

Account::Account(int id, std::string owner, double bal)
    : id(id), owner(owner), balance(bal) {}

void Account::deposit(double amt) { balance += amt; }

bool Account::withdraw(double amt) {
    if (amt > balance) return false;
    balance -= amt;
    return true;
}

double Account::getBalance() const { return balance; }

int Account::getId() const { return id; }

std::string Account::getOwner() const { return owner; }
