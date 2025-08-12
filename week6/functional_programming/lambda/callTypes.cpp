#include<bits/stdc++.h>
#include <iostream>
using namespace std;

// old way of sorting
int compare(int a,int b){
    return a>b; //descending order
}

int main(){

    // using lambda with parameters
    auto add=[](int a,int b){return a+b;};
    int result=add(5,4);
    cout<<"Additional Result : "<<result<<"\n";
    


    // using lambda directly
    auto result1=[](auto x,auto y){return x*y;}(4,5);
    cout<<"Multiplication result: "<<result1<<endl;


    // more accurate for direct use
    cout<<[](auto x,auto y){return x*y;}(40,50)<<endl;


    // with STL algorithms
    vector<int>numbers={5,2,8,1,9};

    cout<<"Original: ";
    for(int num:numbers){
        cout<<num<<" ";
    }
    cout<<endl;

    // old way to sort by declaring func
    sort(numbers.begin(),numbers.end(),compare);

    for(int n:numbers){
        cout<<n<<" "<<endl;
    }


    // new way to sort
    sort(numbers.begin(),numbers.end(),[](int a,int b){
        return a>b;
    });

    cout<<"Sorting descending (new way)\n";

    for(int n:numbers)
    cout<<n<<" "<<endl;



    return 0;
}