#include <bits/stdc++.h>
#include <iostream>
using namespace std;

string getCharType(char ch){
    int a=ch;

    if((a>=65 && a<=90) || (a>=97 && a<=122))
    return "Character";

    else if(a>=48 && a<=57)
    return "Number";

    else return "Special Character";
}

int main(){
    char ch;
    cout<<"Enter the character ";
    cin>>ch;

    string str=getCharType(ch);
    cout<<str;
    return 0;
}