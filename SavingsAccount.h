// SavingsAccount.h
#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "BankAccount.h"

class SavingsAccount : public BankAccount {
private:
    double minBalance;
    double interestRate;

public:
    SavingsAccount(string accNum, string holder, double initialBalance = 0.0);

    string getAccountType() const override;
    void applyInterestOrFee() override;

    bool withdraw(double amount) override;   // Enforces minimum balance
};

#endif#pragma once
