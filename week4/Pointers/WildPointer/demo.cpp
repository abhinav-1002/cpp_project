#include <iostream>
using namespace std;

int main(){

    
    // wild pointer : declared but not initialised
    // not recommended 
    int* ptr;
    *ptr=10;
    cout<<*ptr<<endl;
    cout<<ptr<<endl;


    return 0;
}