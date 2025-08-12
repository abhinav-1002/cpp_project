#ifndef ACCOUNT_H   //or  #pragma once
#define ACCOUNT_H

#include<iostream>
#include <string>
using namespace std;
//We can add any number of header file and namespaces based on requirment

class Account{
    protected:
        int accountNumber;
        string name;
        double balance;

    public:
        Account (int accountNumber, string name, double balance){
            this->accountNumber = accountNumber;
            this->name=name;
            this->balance = balance;
        }
    virtual void depositMoney(double balance) = 0;
    virtual void withdrawMoney(double balance) = 0;
    virtual void getDetails() = 0;

    int getAccountNumber() const {return accountNumber;}

    virtual ~Account(){}
};
#endif
