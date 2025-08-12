#include <iostream>
using namespace std;

class BankAccount{
private:
    std::string accNo;
    double bal;
    friend class Logger;

public:
    BankAccount(std::string accNo, double bal){
        this->accNo=accNo;
        this->bal=bal;
    }
};

class Logger{
    public:
        void logAccount(const BankAccount &acc) const{
            cout<<"Account Number: "<<acc.accNo<<endl;
            cout<<"Account Balance: " <<acc.bal<<endl;
        }
};

int main(){
    BankAccount acc("AX123", 1000.50);
    Logger log;
    log.logAccount(acc);

    return 0;
}