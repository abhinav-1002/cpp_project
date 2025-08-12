#include <iostream>
using namespace std;

class {
    int a,b;
    public:
    void setData(int a,int b){
        this->a=a;
        this->b=b;
    }

    void getData(){
        cout<<a<<" "<<b<<endl;
    }
} obj1,obj2,obj3;

int main(){

    obj1.setData(10,20);
    obj1.getData();
    return 0;
} 