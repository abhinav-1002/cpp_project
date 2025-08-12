// #include <bits\stdc++.h> //all library imports
#include <iostream>
using namespace std;

int main(){
    cout<<"Enter the number"<<endl;
    int n,ans=1;
    cin>>n;

    // if(n%2==1)
    // cout<<ans;
    // else{
    //     while(n%2==0){
    //         n=n>>1;
    //         ans++;
    //     }
    // }

    while(n%2!=1){
        n=n>>1;
        ans+=1;
    }

    cout<<"First set bit is "<<ans;

    return 0;
}