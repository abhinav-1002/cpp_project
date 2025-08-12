#include<iostream>
using namespace std;

class funcOverloading{
    public:
    void add(int a,int b){}
    void add(int a,int b,int c){}
    void add(double a,double b){}
    void add(double a,int b){}
};

int main(){
    funcOverloading f1;
    f1.add(1,2);
    f1.add(1,2,3);
    f1.add(1.5,2.9);
    f1.add(1.8,2);
    return 0;

}