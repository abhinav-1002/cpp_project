// #include <bits/stdc++.h>
// using namespace std;


// outer to inner
// class Outer{
//     int a;
//     public:
//     Outer(int a){
//         this->a=a;
//     }
    
//     // inner class data to outer using friend 
//     void accessInner(){
//         Inner innerObj(100);
//         cout<<innerObj.getB()<<endl;
//         cout<<innerObj.b<<endl;
//     }
    
//     int getA(){
//         return a;
//     }
    
//     class Inner{
//         int b;
//         public:
//         Inner(int b){
//             this->b=b;
//         }
        
//         // getter function
//         int getB(){
//             return b;
//         }
        
//         void accessOuter(Outer& o){
//             cout<<o.a<<endl;
//         }
//         friend class Outer;
//         // friend class Inner;
//     };
// };

// int main(){
//     Outer outer(200);
//     outer.accessInner();

//     Outer::Inner in(500);
//     // in.accessOuter();

//     return 0;
// }


// inner to outer
#include<iostream>
using namespace std;

class Outer{
    int a;
    public:
    Outer(int a){
        this->a=a;
    }
    void accessInner(){
        Inner obj(400);
    }
    friend class Inner;
    class Inner{
        int b;
        public:
        Inner(int b){
            this->b=b;
        }
        void accessOuter(Outer& o1){
            cout<<o1.a;
        }
    };
};

int main(){
    // Doesnt matter value ^^
    Outer::Inner i1(200);
    // Matter Value
    Outer o2(20);
    i1.accessOuter(o2);
    return 0;

}