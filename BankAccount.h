// BankAccount.h
#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include <iostream>
using namespace std;

class BankAccount {
protected:
    string accountNumber;
    string holderName;
    double balance;

public:
    BankAccount(string accNum, string holder, double initialBalance = 0.0);
    virtual ~BankAccount();

    string getAccountNumber() const;
    string getHolderName() const;
    double getBalance() const;

    virtual void deposit(double amount);
    virtual bool withdraw(double amount);
    virtual void displayInfo() const;

    // Pure virtual functions for polymorphism
    virtual string getAccountType() const = 0;
    virtual void applyInterestOrFee() = 0;
};

#endif#pragma once
