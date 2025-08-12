#include <iostream>
using namespace std;

class Base{
    public :
    virtual void show(){
        cout<<"Inside Base Class"<<endl;
    }  
};

class Derived:public Base{
    public:
    void show(){
        cout<<"Inside Derived Class"<<endl;
    }
};

int main(){
    Base* ptr;
    Derived d1;
    ptr=&d1;
    ptr->show();

    // before it was showing base class
    // then use the keyword virtual in base class coz by default it takes the value in compile time and then do not changes it
    // virtual functions are not available at compile time but at runtime 
    // now it gave derived class

    return 0;
}