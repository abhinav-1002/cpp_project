#include <iostream>
using namespace std;

void addval(int a,int b){
    a=a+b;
    cout<<a<<endl;
}
void addref(int &a,int &b){
    a=a+b;
    cout<<a<<endl;
}

int main()
{
    int i = 10;
    int *ptr;
    ptr = &i;
    cout << i << endl;
    cout << &i << endl;
    cout << ptr << endl;
    cout<<sizeof(ptr);
    cout << *ptr << endl;
    return 0;
}