#include<bits/stdc++.h>
using namespace std;
class Outer{
    static int outerData;
    public:
    void accessInner(){
        cout<<Outer::Inner::show()<<endl;
    }

    class Inner{
        static int innerData;
        public:
        void acessOuter(){
            cout<<Outer::outerData<<endl;
        }
        static int show(){
            return innerData;
        }
    };
};

int Outer::outerData=9999;
int Outer::Inner::innerData=1111;

int main(){
    Outer o;
    o.accessInner();
    Outer::Inner i;
    i.acessOuter();

    return 0;
}
