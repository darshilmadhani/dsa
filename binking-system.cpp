#include <iostream>
#include <string>
using namespace std;

// Base Class
class BankAccount {
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    virtual void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << " | New Balance: " << balance << endl;
    }

    virtual void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | New Balance: " << balance << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    double getBalance() {
        return balance;
    }

    virtual void displayAccountInfo() {
        cout << "Account No: " << accountNumber
             << " | Holder: " << accountHolderName
             << " | Balance: " << balance << endl;
    }

    // Virtual function for polymorphism
    virtual void calculateInterest() {
        cout << "Base account has no interest calculation." << endl;
    }
};

// Derived Class: Savings Account
class SavingsAccount : public BankAccount {
    double interestRate;
public:
    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal), interestRate(rate) {}

    void calculateInterest() override {
        double interest = balance * interestRate / 100;
        cout << "Savings Account Interest: " << interest << endl;
    }
};

// Derived Class: Checking Account
class CheckingAccount : public BankAccount {
    double overdraftLimit;
public:
    CheckingAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal), overdraftLimit(limit) {}

    void withdraw(double amount) override {
        if (amount <= balance + overdraftLimit) {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | New Balance: " << balance << endl;
        } else {
            cout << "Overdraft limit exceeded!" << endl;
        }
    }

    void calculateInterest() override {
        cout << "Checking Account: No interest calculation." << endl;
    }
};

// Derived Class: Fixed Deposit Account
class FixedDepositAccount : public BankAccount {
    int term; // in months
    double interestRate;
public:
    FixedDepositAccount(int accNo, string name, double bal, int t, double rate)
        : BankAccount(accNo, name, bal), term(t), interestRate(rate) {}

    void calculateInterest() override {
        double interest = balance * (interestRate / 100) * (term / 12.0);
        cout << "Fixed Deposit Interest (" << term << " months): " << interest << endl;
    }
};

// Main Menu
int main() {
    int choice;
    BankAccount *account = nullptr;

    cout << "\n--- Banking System ---\n";
    cout << "1. Create Savings Account\n";
    cout << "2. Create Checking Account\n";
    cout << "3. Create Fixed Deposit Account\n";
    cout << "0. Exit\n";

    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        account = new SavingsAccount(101, "Alice", 1000, 5.0);
    } else if (choice == 2) {
        account = new CheckingAccount(102, "Bob", 2000, 500);
    } else if (choice == 3) {
        account = new FixedDepositAccount(103, "Charlie", 5000, 12, 7.0);
    } else {
        cout << "Exiting program..." << endl;
        return 0;
    }

    int option;
    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Display Info\n";
        cout << "4. Calculate Interest\n";
        cout << "0. Exit\n";
        cout << "Enter option: ";
        cin >> option;

        if (option == 1) {
            double amt;
            cout << "Enter amount: ";
            cin >> amt;
            account->deposit(amt);
        } else if (option == 2) {
            double amt;
            cout << "Enter amount: ";
            cin >> amt;
            account->withdraw(amt);
        } else if (option == 3) {
            account->displayAccountInfo();
        } else if (option == 4) {
            account->calculateInterest();
        }

    } while (option != 0);

    delete account;
    return 0;
}
