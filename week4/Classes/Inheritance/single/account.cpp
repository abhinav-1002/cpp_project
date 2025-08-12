#include<iostream>
using namespace std;

class Account{
    protected:
    string accountHolder;
    double balance;
    public:
    Account(string name, double bal){
        accountHolder = name;
        balance = bal;
    }
};
class SavingAcoount: public Account{
    string accountType;
    public:
    SavingAcoount(string name, double bal, string accountType): Account(name,bal){
        // this->accountHolder = name;
        // this->balance = bal;
        this->accountType = accountType;

    }

    void Interest(){
        balance+=balance*0.05;
        cout<<balance;
    }
};


int main(){
    
    SavingAcoount s1("test",100000,"current");
    s1.Interest();
    return 0;

}
