#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main(){
    string ch,pass="1234";
    int temp=0;
    cout<<"Enter the password ";
    
    for(int i=1;i<=3;i++){
        cin>>ch;
        if(ch==pass){
            cout<<"Login Successful";
            temp=1;
            break;
        }
        else{
            cout<<"Try again ";
        }
    }

    if(temp==0)
    cout<<"Attempts exceeded";
    return 0;
}