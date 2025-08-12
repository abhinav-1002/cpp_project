#include <iostream>
using namespace std;

int main(){

    
    int *ptr=new int(10); //new keyword gives dyanamic allocation to the memory

    delete ptr;
    // cout<<*ptr<<endl; //dangerous-dangling
    // when you don't free the dynamically allocated memory and its still pointing to the memory address;
    ptr=nullptr; //safe

    
    return 0;
}