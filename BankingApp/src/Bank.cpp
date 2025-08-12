#include <iostream>
#include "../include/Bank.h"
#include "../include/SavingsAccount.h"
#include "../include/CurrentAccount.h"
using namespace std;

void Bank::showMenu()
{
    int choice;
    do
    {
        cout << "\n ==== Welcome to CBI Bank ====\n";
        cout << "1. Create Account\n";
        cout << "2. View Account Details\n";
        cout << "3. Deposit\n";
        cout << "4. Withdraw\n";
        cout << "5. Exit\n";
        cout << "Enter your choice\n";
        cin >> choice;
        switch (choice)
        {
        case 1:
            createAccount();
            break;
        case 2:
            viewAccount();
            break;
        case 3:
            depositMoney();
            break;
        case 4:
            withdrawMoney();
            break;
        case 5:
            cout << "Thanku for using CBI bank!\n";
            break;

        default:
            cout << "Invalid Option. Try again.\n";break;
        }
    } while (choice != 5);
};

void Bank::createAccount(){
    int accNo, type;
    string name;
    double initalBal;

    cout<<"Enter Account Number: ";
    cin>>accNo;
    cout<<"Enter Name: ";
    cin.ignore(); //Ignores newline character
    getline(cin,name);
    cout<<"Enter Initial Balance: ";
    cin>>initalBal;
    cout<<"Select Account Type:\n1. Savings.\n2.Currunt\nChoice ";
    cin>>type;

    Account* acc =nullptr;
    if(type==1){
        acc= new SavingsAccount(accNo,name,initalBal);
    }
    else if(type==2){
        acc= new CurruntAccount(accNo,name,initalBal);
    }
    else{
        cout<<"Invalid type.\n";
        return;
    }
    accounts.push_back(acc);
    cout<<"Account Created Successfully";
}

void Bank::viewAccount(){
    int accNo;
    cout<< "Enter Account Number to View: ";
    cin>> accNo;
    bool found=false;

    /*   Enhanced for loop
    for(account* acc:accounts){
        if(acc->getAccountNumber()==accNo){
            acc->getDetails();
        }
    }
    */

    for(int i=0;i<accounts.size();++i){
        if(accounts[i]-> getAccountNumber()==accNo){
            accounts[i]->getDetails(); //Polymorphic call
            found=true;
            break;
        }
    }

    if(!found){
        cout<<"Account not found\n";
    }
}

void Bank::depositMoney(){
    int accNo;
    double amount;
    cout<<"Enter the Account Number: ";
    cin>>accNo;
    bool found=false;
    for(int i=0;i<accounts.size();i++){
        if(accounts[i]->getAccountNumber()==accNo){
            cout<<"Enter Amount to Deposit : ";
            cin>>amount;
            accounts[i]->depositMoney(amount);
            cout<<"Deposit Successful"<<endl;
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"Account not found\n";
    }    
}

void Bank::withdrawMoney(){
    int accNo;
    double amount;
    cout<<"Enter Account Number: ";
    cin>>accNo;

    bool found=false;

    for(int i=0;i<accounts.size();i++){
        if(accounts[i]->getAccountNumber()==accNo){
            cin>>amount;
            accounts[i]->withdrawMoney(amount);
            cout<<"Withdrawal Completed!\n";
            found=true;
            break;
        }
    if(!found){
        cout<<"Account not found\n";
    }
        
    }
}

void Bank::deleteAccount(){
    int accNo;
    cout<<"Enter the account number to Delete: ";
    cin>>accNo;
    bool found=false;
    for(auto it=accounts.begin();it!=accounts.end();it++){
        if((*it)->getAccountNumber()==accNo){
            delete *it; // deallocate memory
            accounts.erase(it); //remove from vector
            cout<<"Account Deleted Successfully!\n";
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"Account not found\n";
    }
}

Bank::~Bank(){
    for(Account* acc:accounts){
        delete acc;
    }
    accounts.clear();
}
