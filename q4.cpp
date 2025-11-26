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

class FixedDepositAccount : public BankAccount {
private:
    int term;                
    double interestRate;     

public:
    FixedDepositAccount(string accNo, string holderName, double initialBalance, int termMonths, double rate)
        : BankAccount(accNo, holderName, initialBalance)
    {
        term = termMonths;
        interestRate = rate;
    }

    
    double calculateInterest() const {
        double years = term / 12.0;
        return balance * (interestRate / 100.0) * years;
    }

    void displayAccountInfo() const {
        BankAccount::displayAccountInfo();
        cout << "FD Term: " << term << " months" << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Interest Earned: " << calculateInterest() << endl;
    }
};

int main() {
    FixedDepositAccount fd("77777", "Preet Raval", 20000, 24, 7.5);

    fd.displayAccountInfo();

    return 0;
}
