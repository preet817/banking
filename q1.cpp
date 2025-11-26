#include <iostream>

using namespace std;

class BankAccount {
protected:
    string accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(string accNo, string holderName, double initialBalance) {
        accountNumber = accNo;
        accountHolderName = holderName;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    
    void withdraw(double amount) {
        if (amount <= balance && amount > 0) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }


    double getBalance() const {
        return balance;
    }


    void displayAccountInfo() const {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc("12345", "Preet Raval", 5000);

    acc.displayAccountInfo();
    acc.deposit(1500);
    acc.withdraw(2000);

    cout << "Final Balance: " << acc.getBalance() << endl;

    return 0;
}
