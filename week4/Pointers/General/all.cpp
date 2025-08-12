#include <iostream>
using namespace std;

int main(){
    int i = 10;
    int *ptr;
    ptr = &i;
    cout << i << endl;
    cout << &i << endl;
    cout << ptr << endl;
    cout<<sizeof(ptr);
    cout << *ptr << endl;
    int a=10,b=20;
    int*ptr = &a;
    cout<<*ptr<<endl;
    ptr=&b;
    cout<<*ptr<<endl;
    // Wild Pointer
    int* ptr1;
    *ptr = 10;
    // Dangling Pointer
    int* ptr4 = new int(10);
    delete ptr4;
    return 0;
}