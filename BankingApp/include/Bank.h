#ifndef BANK_H
#define BANK_H

#include <vector>
#include "Account.h"

class Bank{
    private:
    vector<Account*> accounts;

    public:
    void showMenu();
    void createAccount();
    void viewAccount();
    void depositMoney();
    void withdrawMoney();
    void deleteAccount();
    ~Bank();
};
#endif 
