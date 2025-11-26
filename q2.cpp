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
        if (amount > 0 && amount <= balance) {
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


class SavingsAccount : public BankAccount {
private:
    double interestRate; 

public:
    SavingsAccount(string accNo, string holderName, double initialBalance, double rate)
        : BankAccount(accNo, holderName, initialBalance) 
    {
        interestRate = rate;
    }

    double calculateInterest() const {
        return balance * (interestRate / 100.0);
    }

    void displayAccountInfo() const {
        BankAccount::displayAccountInfo();
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Interest Earned: " << calculateInterest() << endl;
    }
};

int main() {
    SavingsAccount sa("123456", "Preet Raval", 10000, 5.0);

    sa.displayAccountInfo();
    cout << endl;

    sa.deposit(3000);
    sa.withdraw(2000);

    cout << "\nUpdated Account Details:\n";
    sa.displayAccountInfo();

    return 0;
}
