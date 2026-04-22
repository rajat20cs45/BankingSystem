// CheckingAccount.cpp
#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(string accNum, string holder, double initialBalance)
    : BankAccount(accNum, holder, initialBalance), overdraftLimit(1000.0) {
}

string CheckingAccount::getAccountType() const {
    return "Checking Account";
}

bool CheckingAccount::withdraw(double amount) {
    if (balance - amount >= -overdraftLimit) {
        balance -= amount;
        cout << "Successfully withdrawn ₹" << amount << " from Checking Account" << endl;
        return true;
    }
    cout << "Withdrawal failed! Overdraft limit of ₹" << overdraftLimit << " exceeded." << endl;
    return false;
}

void CheckingAccount::applyInterestOrFee() {
    if (balance < 0) {
        double fee = abs(balance) * 0.01;  // 1% fee on overdrawn amount
        balance -= fee;
        cout << "Overdraft fee of ₹" << fee << " applied." << endl;
    }
    else {
        cout << "No overdraft fee applied." << endl;
    }
}