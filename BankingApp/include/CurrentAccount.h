#ifndef CURRUNT_ACCOUNT_H
#define CURRUNT_ACCOUNT_H
#include "Account.h"

class CurruntAccount : public Account
{
public:
    CurruntAccount(int accNo, string name, double bal) : Account(accNo, name, bal) {}

    void depositMoney(double amount) override
    {
        balance += amount;
        cout << "[Currunt] Deposited: " << amount << ", New Balance: " << balance << endl;
    }
    void withdrawMoney(double amount) override
    {
        balance -= amount;
        cout << "[Currunt] Withdraw: " << amount << ", New Balance: " << balance << endl;
    }
    void getDetails() override
    {
        cout << "\n -- Currunt Account Details --" << endl;
        cout << "Account Number: " << endl;
        cout << "Name: " << endl;
        cout << "Balance: " << endl;
    }
};
#endif
