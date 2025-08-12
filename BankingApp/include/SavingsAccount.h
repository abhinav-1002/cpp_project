#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "Account.h"

class SavingsAccount : public Account{
    public:
    SavingsAccount(int accNo,string name,double bal): Account(accNo,name,bal){}

    void depositMoney(double amount) override{
        balance+=amount;
        cout<<"[Savings] Deposited: "<<amount<<",New Balance"<<balance<<endl;
    }

    void withdrawMoney(double amount) override{
        if(amount<=balance){
            balance-=amount;
            cout<<"[Savings] Withdraw: "<<amount<<", New Balance: "<<balance<<endl;
        }
        else{
            cout<<"[Savings] Insufficient balance!"<<endl;
        }
    }

    void getDetails() override{
        cout << "\n -- Savings Account Details --" << endl;
        cout << "Account Number: " <<accountNumber<< endl;
        cout << "Name: " << name<<endl;
        cout << "Balance: " << balance<<endl;
    } 
};
#endif  