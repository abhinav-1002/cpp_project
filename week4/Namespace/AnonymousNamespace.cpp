#include <iostream>
using namespace std;


// 3)Anonymous Namespace (anything without name)
//   used to hide secret details in one file
namespace {
    int secretCode=1234;
    void secretDisplay(){
        cout<<"Secret code : "<<secretCode<<endl;
    }
}


int main(){
    secretDisplay(); //accessible
    return 0;
}
