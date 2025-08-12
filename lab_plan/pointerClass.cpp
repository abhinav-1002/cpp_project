
#include<iostream>
using namespace std;

class Student {
    string name;
    int roll;
public:
    void setData(string n, int r) {
        name = n;
        roll = r;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll: " << roll << endl;
    }
};

int main() {
    Student s;
    Student* ptr = &s;
    ptr->setData("Adheesh", 15);
    ptr->display();
    return 0;
}
