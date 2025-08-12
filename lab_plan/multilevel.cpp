#include<iostream>
using namespace std;

class FirstBaseClass{
    int a,b;
    public:
    FirstBaseClass(int a, int b){
        this->a=a;
        this->b=b;
    }
    void FirstBaseClassInfo(){
        cout<<a<<endl;
        cout<<b<<endl;
    }
};

class SecondBaseClass:public FirstBaseClass{
    int c,d;
    public:
    SecondBaseClass(int a,int b,int c, int d):FirstBaseClass(a,b){
        this->c=c;
        this->d=d;
    }
    void SecondBaseClassInfo(){
        FirstBaseClassInfo();
        cout<<c<<endl;
        cout<<d<<endl;
    }
};
class FirstDerivedClass: public SecondBaseClass{
    int i,k;
    FirstDerivedClass(int a,int b,int c, int d, int i, int j):SecondBaseClass(a,b,c,d){
        this->i=i;
        this->k=k;
    }
    void displayInfo(){
        cout<<i<<endl;
        cout<<k<<endl;
    }
};
int main(){
    FirstBaseClass f1(1,2);
    f1.FirstBaseClassInfo();

    SecondBaseClass s1(9,10,3,4);
    s1.SecondBaseClassInfo();
    
    // FirstDerivedClass 1(1,2,3,4);
    // s1.SecondBaseClassInfo();
    return 0;

}