// BankAccount.cpp
#include "BankAccount.h"

BankAccount::BankAccount(string accNum, string holder, double initialBalance)
    : accountNumber(accNum), holderName(holder), balance(initialBalance) {
}

BankAccount::~BankAccount() {}

string BankAccount::getAccountNumber() const {
    return accountNumber;
}

string BankAccount::getHolderName() const {
    return holderName;
}

double BankAccount::getBalance() const {
    return balance;
}

void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        cout << "Successfully deposited ₹" << amount << endl;
    }
    else {
        cout << "Deposit amount must be positive!" << endl;
    }
}

bool BankAccount::withdraw(double amount) {
    if (amount > 0 && balance >= amount) {
        balance -= amount;
        cout << "Successfully withdrawn ₹" << amount << endl;
        return true;
    }
    cout << "Insufficient balance or invalid amount!" << endl;
    return false;
}

void BankAccount::displayInfo() const {
    cout << "\n=== Bank Account Details ===" << endl;
    cout << "Account Number : " << accountNumber << endl;
    cout << "Holder Name    : " << holderName << endl;
    cout << "Account Type   : " << getAccountType() << endl;
    cout << "Current Balance: ₹" << balance << endl;
    cout << "============================" << endl;
}