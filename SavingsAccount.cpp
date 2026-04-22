// SavingsAccount.cpp
#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(string accNum, string holder, double initialBalance)
    : BankAccount(accNum, holder, initialBalance), minBalance(500.0), interestRate(0.04) {
}

string SavingsAccount::getAccountType() const {
    return "Savings Account";
}

bool SavingsAccount::withdraw(double amount) {
    if (balance - amount >= minBalance) {
        balance -= amount;
        cout << "Successfully withdrawn ₹" << amount << " from Savings Account" << endl;
        return true;
    }
    cout << "Withdrawal failed! Minimum balance of ₹" << minBalance << " must be maintained." << endl;
    return false;
}

void SavingsAccount::applyInterestOrFee() {
    double interest = balance * interestRate;
    balance += interest;
    cout << "Interest of ₹" << interest << " added to Savings Account (4% rate)" << endl;
}