#include <iostream>
using namespace std;

class FirstBaseClass{
    int a,b;
    public:
    FirstBaseClass(int a,int b){
        this->a=a;
        this->b=b;
    }

    void FirstBaseClassInfo(){
        cout<<a<<endl;
        cout<<b<<endl;
    }
};

class SecondBaseClass: public FirstBaseClass{
    int c,d;
    public:
    SecondBaseClass(int a,int b,int c,int d):FirstBaseClass(a,b){
        this->c=c;
        this->d=d;
    }

    void secondBaseClassInfo(){
        FirstBaseClassInfo();
        cout<<c<<endl;
        cout<<d<<endl;
    }
};

class FirstDerivedClass : public SecondBaseClass{
    int i,k;

    FirstDerivedClass(int a,int b,int c,int d,int i,int k):SecondBaseClass(a,b,c,d){
        this->i=k;
        this->k=k;
    }

    void displayInfo(){
        secondBaseClassInfo();
        cout<<i<<endl;
        cout<<k<<endl;
    }

};

int main(){
    FirstBaseClass f1(5,6);
    f1.FirstBaseClassInfo();

    SecondBaseClass f2(1,2,3,4);
    f2.secondBaseClassInfo();


    return 0;
}