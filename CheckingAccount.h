// CheckingAccount.h
#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "BankAccount.h"

class CheckingAccount : public BankAccount {
private:
    double overdraftLimit;

public:
    CheckingAccount(string accNum, string holder, double initialBalance = 0.0);

    string getAccountType() const override;
    void applyInterestOrFee() override;

    bool withdraw(double amount) override;   // Allows limited overdraft
};

#endif#pragma once
