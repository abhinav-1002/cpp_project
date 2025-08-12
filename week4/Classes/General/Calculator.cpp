#include<iostream>
using namespace std;

class Calculator{
    double a,b;
    public:
    void setValues(double a,double b){
        this->a=a;
        this->b=b;
    }

    double add(){
        return a+b;
    }

    double subtract(){
        return a-b;
    }

    double division(){
        return a/b;
    }

    double multiply(){
        return a*b;
    }
};

int main(){
    double a,b;
    cin>>a>>b;

    Calculator c1;
    c1.setValues(a,b);
    // here I can't directly assign the val to the class at the time of creation as it does not have a constructor that accepts parameters and I have defined a default constructor using set method
    cout<<c1.division();
}