// main.cpp - Improved Mini Banking System
#include <iostream>
#include <vector>
#include <iomanip>
#include <windows.h>
#include "BankAccount.h"
#include "SavingsAccount.h"
#include "CheckingAccount.h"
#include "InfixToPostfix.h"
#include "LRUCache.h"

using namespace std;

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main() {
    vector<BankAccount*> accounts;
    LRUCache transactionCache(15);
    int choice;

    setColor(11);
    cout << "======================================================\n";
    cout << "           MINI BANKING SYSTEM - Enhanced Version     \n";
    cout << "======================================================\n\n";

    while (true) {
        setColor(14);
        cout << "\n--------------------- MAIN MENU ----------------------\n";
        setColor(7);
        cout << "1. Create Savings Account\n";
        cout << "2. Create Checking Account\n";
        cout << "3. Deposit Money\n";
        cout << "4. Withdraw Money\n";
        cout << "5. Apply Interest / Fee\n";
        cout << "6. Calculate Custom Interest (Infix to Postfix)\n";
        cout << "7. Show Account Details\n";
        cout << "8. Show Recent Transactions (LRU Cache)\n";
        cout << "9. Display All Accounts\n";
        cout << "10. Exit\n";
        cout << "======================================================\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 10) {
            setColor(10);
            cout << "\nThank you for using Mini Banking System!\n";
            setColor(7);
            break;
        }

        string accNum, holder, expression;
        double amount;

        switch (choice) {
        case 1:
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            cout << "Enter Holder Name: ";
            cin.ignore();
            getline(cin, holder);
            accounts.push_back(new SavingsAccount(accNum, holder));
            transactionCache.put(accNum, "Savings Account Created");
            cout << "✅ Savings Account created!\n";
            break;

        case 2:
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            cout << "Enter Holder Name: ";
            cin.ignore();
            getline(cin, holder);
            accounts.push_back(new CheckingAccount(accNum, holder));
            transactionCache.put(accNum, "Checking Account Created");
            cout << "✅ Checking Account created!\n";
            break;

        case 3: // Deposit
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            cout << "Enter Deposit Amount: ₹";
            cin >> amount;
            for (auto acc : accounts) {
                if (acc->getAccountNumber() == accNum) {
                    acc->deposit(amount);
                    transactionCache.put(accNum, "Deposit ₹" + to_string(amount));
                    break;
                }
            }
            break;

        case 4: // Withdraw
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            cout << "Enter Withdraw Amount: ₹";
            cin >> amount;
            for (auto acc : accounts) {
                if (acc->getAccountNumber() == accNum) {
                    acc->withdraw(amount);
                    transactionCache.put(accNum, "Withdraw ₹" + to_string(amount));
                    break;
                }
            }
            break;

        case 5: // Apply Interest/Fee
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            for (auto acc : accounts) {
                if (acc->getAccountNumber() == accNum) {
                    acc->applyInterestOrFee();
                    transactionCache.put(accNum, "Interest/Fee Applied");
                    break;
                }
            }
            break;

        case 6: // Infix to Postfix - Custom Interest
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            cout << "Enter Interest Expression (e.g. (10000*0.05*2)/100 ): ";
            cin.ignore();
            getline(cin, expression);

            for (auto acc : accounts) {
                if (acc->getAccountNumber() == accNum) {
                    string postfix = InfixToPostfix::convert(expression);
                    double result = InfixToPostfix::evaluatePostfix(postfix);
                    acc->deposit(result);   // Add calculated interest
                    transactionCache.put(accNum, "Custom Interest Added: ₹" + to_string(result));
                    cout << "Postfix: " << postfix << endl;
                    cout << "Calculated Interest: ₹" << result << endl;
                    break;
                }
            }
            break;

        case 7: // Show Account
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            for (auto acc : accounts) {
                if (acc->getAccountNumber() == accNum) {
                    acc->displayInfo();
                    break;
                }
            }
            break;

        case 8: // LRU Cache
            cout << "\nEnter Account Number: ";
            cin >> accNum;
            transactionCache.displayRecent(accNum);
            break;

        case 9: // All Accounts
            setColor(11);
            cout << "\n=== ALL ACCOUNTS ===\n";
            setColor(7);
            if (accounts.empty()) cout << "No accounts yet.\n";
            else for (auto acc : accounts) acc->displayInfo();
            break;

        default:
            setColor(12);
            cout << "Invalid choice!\n";
            setColor(7);
        }
    }

    // Cleanup
    for (auto acc : accounts) delete acc;

    return 0;
}