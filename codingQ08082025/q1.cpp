#include<iostream>
using namespace std;

class Student{
    public:
    static int studentCount;
    Student(){
        studentCount++;
    }
    Student(const std::string& name, int age){};
    static int getStudentCount(){
        return studentCount;
    };
    ~Student(){};
};
int Student::studentCount=1;
int main(){
    Student s1("Alice", 20);
    Student s2;
    cout << Student::getStudentCount() << endl;

    return 0;

}