#include <iostream>
using namespace std;


void addByValue(int a,int b){
    a=a+b;
    cout<<"[Call by Value] Sum : "<<a<<endl;
}

void addByReference(int &a,int &b){
    a=a+b;
    cout<<"[Call by Reference] Sum : "<<a<<endl;
}
int main(){
    int x=10,y=20;
    addByValue(x,y);

    int x1=10,y1=20;
    addByReference(x1,y1);

    cout<<"After Call by Value : x = "<<x<<" y = "<<y<<endl;
    cout<<"After Call by Reference : x = "<<x1<<" y = "<<y1<<endl;
    return 0;
}