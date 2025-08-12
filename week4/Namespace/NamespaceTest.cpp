#include <iostream>
using namespace std;

namespace Banking{
    void display(){
        cout<<"Banking System Display"<<endl;
    }
}

namespace Shopping{
    void display(){
        cout<<"Shopping Cart Display"<<endl;
    }
}


int main(){

    Banking::display();
    Shopping::display();
    return 0;
}