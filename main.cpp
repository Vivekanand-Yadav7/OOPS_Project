#include <iostream>
#include "BankSystem.h"
using namespace std;

void menu() {
    cout << "\n================ BANKING SYSTEM MENU ================\n";
    cout << "1. Create Account\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Transfer Money\n";
    cout << "5. Create Loan\n";
    cout << "6. Create Investment\n";
    cout << "7. Display Single Account\n";
    cout << "8. Display All Accounts\n";
    cout << "9. Exit\n";
    cout << "Enter your choice: ";
}

int main() {

    BankSystem bank;
    int choice;

    while (true) {
        menu();
        cin >> choice;

        if (choice == 1) {
            string type, owner;
            double balance;

            cout << "Enter account type (savings/checking/business): ";
            cin >> type;

            cout << "Enter owner name: ";
            cin >> owner;

            cout << "Enter initial balance: ";
            cin >> balance;

            int id = bank.createAccount(type, owner, balance);
            cout << "Account created with ID: " << id << "\n";
        }

        else if (choice == 2) {
            int id;
            double amt;

            cout << "Enter account ID: ";
            cin >> id;
            cout << "Enter deposit amount: ";
            cin >> amt;

            if (bank.deposit(id, amt)) cout << "Deposit successful.\n";
            else cout << "Invalid account ID!\n";
        }

        else if (choice == 3) {
            int id;
            double amt;

            cout << "Enter account ID: ";
            cin >> id;
            cout << "Enter withdrawal amount: ";
            cin >> amt;

            if (bank.withdraw(id, amt)) cout << "Withdrawal successful.\n";
            else cout << "Failed! Insufficient balance or invalid ID.\n";
        }

        else if (choice == 4) {
            int from, to;
            double amt;

            cout << "Enter sender account ID: ";
            cin >> from;
            cout << "Enter receiver account ID: ";
            cin >> to;
            cout << "Enter transfer amount: ";
            cin >> amt;

            if (bank.transfer(from, to, amt)) cout << "Transfer successful.\n";
            else cout << "Transfer failed!\n";
        }

        else if (choice == 5) {
            int id;
            double amt, rate;

            cout << "Enter account ID: ";
            cin >> id;
            cout << "Enter loan amount: ";
            cin >> amt;
            cout << "Enter interest rate: ";
            cin >> rate;

            int loanId = bank.createLoan(id, amt, rate);
            cout << "Loan created with ID: " << loanId << "\n";
        }

        else if (choice == 6) {
            int id;
            double amt, rate;

            cout << "Enter account ID: ";
            cin >> id;
            cout << "Enter investment amount: ";
            cin >> amt;
            cout << "Enter rate (% per year): ";
            cin >> rate;

            int invId = bank.createInvestment(id, amt, rate);
            cout << "Investment created with ID: " << invId << "\n";
        }

        else if (choice == 7) {
            int id;
            cout << "Enter account ID: ";
            cin >> id;

            bank.printAccount(id);
        }

        else if (choice == 8) {
            bank.printSummary();
        }

        else if (choice == 9) {
            cout << "Exiting... Thank you!\n";
            break;
        }

        else {
            cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}
