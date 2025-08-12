#include <bits/stdc++.h>
using namespace std;

class Base {
    public:
    // void show(){
    //     cout<<"inside of base class" << endl;
    // }
    virtual void show(){
        cout<<"inside of base class" << endl;
    }
};

class Derived : public Base {
    public:
    void show(){
        cout<<"inside of derived class" << endl;
    }
};

int main(){
    Base* ptr;
    Derived d1;
    ptr= &d1;

    ptr->show();
    return 0;
}