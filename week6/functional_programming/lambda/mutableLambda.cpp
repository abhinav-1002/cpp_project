#include<bits/stdc++.h>
#include <iostream>
using namespace std;


int main(){
    int count=0;
    auto counter=[count]() mutable{
        // here the copy of count is used as it is capturing it using call by value
        // if I give here above the reference &count it gives call by refernce and the value changes globally
        count++;
        cout<<count<<endl;
    };
    
    counter();//1
    counter();//2
    cout<<count<<endl;//0
    counter();//3
    return 0;
}