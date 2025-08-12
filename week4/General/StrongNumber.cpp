#include <iostream>
using namespace std;

int fact(int n){
    int f=1;
    for(int i=1;i<=n;i++)
    f*=i;
    return f;
}

int main(){
    int n;

    cout<<"Enter the number ";
    cin>>n;
    int a=n;

    int s=0;

    while(n!=0){
        int c=n%10;
        s+=fact(c);
        n=n/10;
    }

    if(s==a)
    cout<<"Strong ";
    else
    cout<<"Not Strong";

    return 0;
}
