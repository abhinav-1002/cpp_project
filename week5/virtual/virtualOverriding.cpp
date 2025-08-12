#include <iostream>
using namespace std;

class Base{
    public:
    virtual void show(){
        cout<<"Base class show function "<<endl;
    }
};

class Derived:public Base{
    void show() override{
        
    }
};

class A{
    public:
    void show(){
        cout<<"A::show()"<<endl;
    }
};

// using virtual 
class B: virtual public A{};
class C: virtual public A{};
class D: public B,public C{};

// using pointers

int main(){
    D obj;
    obj.B::show();
    obj.C::show();

    D obj1;
    obj1.show();

    // using pointers
    A* ptr1=(B*)&obj;
    A* ptr2=(C*)&obj;

    ptr1->show();
    ptr2->show();
    return 0;
}