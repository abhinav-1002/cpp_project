#include <iostream>
using namespace std;

int main(){

    
    // null pointer 
    int* ptr=NULL; //c style
    int* ptr2=nullptr; //modern c++ style
    *ptr2=10;
    cout<<*ptr2<<endl;
    cout<<ptr2<<endl;


    return 0;
}