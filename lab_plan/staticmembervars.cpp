#include<iostream>
using namespace std;

static int a=0;
class A{
    public:
      static void countObjects(){
        a++;
        cout<<a<<endl;
    }
};

int main(){
    A a1,a2,a3;
    A::countObjects();
    return 0;

}