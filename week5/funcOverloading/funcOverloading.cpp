#include <iostream>
using namespace std;

class funcOverloading{
    public:
    int add(int a,int b){
        return a+b;
    }
    
    int add(int a,int b,int c){
        return a+b+c;
    }
    
    void add(){
        int a=5,b=10;
        cout<<a+b<<endl;
    }
    
    int add(float a, int b){
        return a+b;
    }
    
    int add(float a,float b){
        return a+b;
    }
};

int main(){
    int a=5,b=7,c=11;
    float d=5.5,e=4.5;
    funcOverloading f1;
    cout<<f1.add(a,b)<<endl;
    cout<<f1.add(a,b,c)<<endl;
    cout<<f1.add(a,b,c)<<endl;
    cout<<f1.add(d,c)<<endl;
    cout<<f1.add(d,e)<<endl;
    f1.add();
    return 0;


    // by default if I pass int values throught the definition of the fucntion it takes it as float and thereby can't differentiate b/w the real float and int so take it as double in order to avoid conflict
}
