#include <bits/stdc++.h>
using namespace std;

class Outer{
    int a;
    public:
    Outer(int a){
        this->a=a;
    }

    void accessInner(){
        Inner innerObj(100);
        cout<<innerObj.getB()<<endl;
    }

    int getA(){
        return a;
    }

    class Inner{
        int b;
        public:
        Inner(int b){
            this->b=b;
        }

        // getter function
        int getB(){
            return b;
        }

        void accessOuter(){
            Outer out(500);
            cout<<"a is "<<out.getA()<<endl;
        }
    };
};

int main(){
    Outer outer(200);
    outer.accessInner();

    Outer::Inner in(900);
    in.accessOuter();
    return 0;
}
