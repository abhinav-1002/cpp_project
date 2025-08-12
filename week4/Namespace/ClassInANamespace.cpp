#include <iostream>
using namespace std;

namespace Banking{
    class Account{
        private:
        int accountNumber;
        double balance;

        public:
            Account(int accNo,double initialBalance){
                accountNumber=accNo;
                balance=initialBalance;
            }
            
            void showDetails(){
                cout<<"Account number : "<<accountNumber<<endl;
                cout<<"Balance : "<<balance<<endl;
            }


    };
}

int main(){
    Banking::Account myAcc(1234,952.22);
    myAcc.showDetails();
    return 0;
}