#pragma once
#include <string>

class Account {
protected:
    int id;
    std::string owner;
    double balance;

public:
    Account(int id, std::string owner, double balance);

    virtual void deposit(double amt);
    virtual bool withdraw(double amt);
    virtual double getBalance() const;
    virtual std::string getType() const = 0;
    int getId() const;
    std::string getOwner() const;

    virtual ~Account() {}
};
