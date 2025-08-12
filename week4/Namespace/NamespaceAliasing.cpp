#include <iostream>
using namespace std;


// 2) Namespace aliasing 
//    To avoid long names repeatedly
namespace RBI{
    void rules(){
        cout<<"Follow RBI guidelines"<<endl;
    }
}


namespace central=RBI;
int main(){
    central::rules();
    return 0;
}

