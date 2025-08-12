#include <iostream>
using namespace std;

int main(){
    // int i=10;
    // int* ptr;
    // ptr=&i;

    // cout<<i<<endl;
    // cout<<&i<<endl;
    // cout<<ptr<<endl;
    // // Dereferencing
    // cout<<*ptr<<endl;

    // cout<<sizeof(ptr);


    // modfify address
    int a=10,b=20;
    int* ptr = &a;
    cout<<*ptr<<endl;
    ptr=&b;
    cout<<*ptr<<endl;


    return 0;
}