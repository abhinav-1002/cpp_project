#include <iostream>
using namespace std;

long fact(long n){
    if(n<=1)
    return 1;
    return n*fact(n-1);
}

int main(){
    long n;

    cout<<"Enter the value ";
    cin>>n;


    long a=fact(n);
    if(a>2147483647)
    cout<<"Out of range";
    else
    cout<<a;

}