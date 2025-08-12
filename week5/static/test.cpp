#include <iostream>
using namespace std;

// static means all the objects will share the same copy

class StaticClass{
    static int count;
    // int count;
    int a;
    public:
    StaticClass(){
        count++;
    }

    // static functions can only access static variables
    
    static void show(){
        staticFunction();
    }

    static void staticFunction(){
        // cout<<a<<endl;
        cout<<count<<endl;
        // here we see that static function can only access static variables
    }
};




int StaticClass::count=0;

int main(){
    // StaticClass sc1;
    // sc1.staticFunction();

    // here above the variable is used globally

    StaticClass sc1;
    StaticClass::staticFunction();
    StaticClass sc2;
    StaticClass::staticFunction();
    StaticClass sc3;
    StaticClass::staticFunction();
    
    return 0;
}
