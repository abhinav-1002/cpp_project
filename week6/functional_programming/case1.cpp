#include <iostream>
using namespace std;

// case 1: Assigning a function to a variable

int f1(int a,int b){
    return a+b;
}

int main(){
    int x=f1(1,2);
    cout<<x<<endl;
    
    return 0;
}
