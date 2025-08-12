#include <iostream>
using namespace std;


// 1)Nested Namespace
//   One inside another
namespace App{
    namespace Banking{
        void display(){
            cout<<"Banking System Display"<<endl;
        }
    }
}

int main(){
    App::Banking::display();
    return 0;
}

