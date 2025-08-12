#include <bits/stdc++.h>
using namespace std;

class A; // forward declaration

class B{
    
    public:
    void display(A& a1);
    
};


class A{
    int a=110;
    public:
    friend void B::display(A& a1);
    
};

// we must declare the function just after the friend class in which it is used in order to avoid conflicts
void B:: display(A& a3){
    cout<<a3.a<<endl;
}

int main(){
    A a2;
    B b2;
    b2.display(a2);
    return 0;
}