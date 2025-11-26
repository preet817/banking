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
class CheckingAccount : public BankAccount {
private:
    double overdraftLimit;

public:
    CheckingAccount(string accNo, string holderName, double initialBalance, double limit)
        : BankAccount(accNo, holderName, initialBalance)
    {
        overdraftLimit = limit;
    }

    bool checkOverdraft(double amount) const {
        if (amount > balance + overdraftLimit)
            return true;   
        return false;      
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
            return;
        }

        if (checkOverdraft(amount)) {
            cout << "Withdrawal denied! Amount exceeds overdraft limit." << endl;
        } else {
            balance -= amount;
            cout << "Withdrawal successful: " << amount << endl;
        }
    }

    void displayAccountInfo() const {
        BankAccount::displayAccountInfo();
        cout << "Overdraft Limit: " << overdraftLimit << endl;
    }
};


int main() {
    CheckingAccount ca("55555", "Preet Raval", 5000, 2000);

    ca.displayAccountInfo();
    cout << endl;

    ca.withdraw(6000);  
    ca.withdraw(8000);  

    cout << "\nFinal Balance: " << ca.getBalance() << endl;

    return 0;
}
