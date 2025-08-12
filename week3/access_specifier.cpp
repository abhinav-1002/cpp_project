#include <iostream>
using namespace std;

// class A{
//     int a=10; //private


//     public:
//     int b=200;
//     void show(){
//         cout<<a;
//     }

//     protected:
//     int c=300;
// }; 


// class B: A{

//     // we wrote this public in order to access the function outside as well
//     public:
//     void display(){
//         cout<<c;
//     }
// };

// int main(){
//     A a1;
//     a1.show();

//     cout<<a1.b;

//     B a2;
//     a2.display();
//     return 0;
// }



class A {
    int a=100;

    public:
    int b=200;

    protected:
    int c=300;
};

class B:public A{
    public:
    void show(){
        // cout<<a; // cannot be accessed as it is private to A only
        cout<<b;  // can be accessed as it inherits the class A
        cout<<c;
    }
};

int main(){

    // here can only use public variables defined
    B a1;
    a1.show();
    return 0;
}