#include <iostream>
using namespace std;

class Employee{
    int id;
    string name;

    public:
    Employee(int id,string name){
        this->id=id;
        this->name=name;
    }

    void ShowEmployeeInfo(){
        cout<<"Employee id : "<<id<<endl;
        cout<<"Employee name : "<<name<<endl;;
    }
};

class Manager:public Employee{
    string dept;

    public:
    Manager(int id, string name, string dept):Employee(id,name){
        this->dept=dept;
    }

    void showManagerInfo(){
        ShowEmployeeInfo();
        cout<<"Department is : "<<dept<<endl;;
    }
};

class Developer:public Employee{
    string techstack;

    public:
    Developer(int id, string name, string techstack):Employee(id,name){
        this->techstack=techstack;
    }

    void showDeveloperInfo(){
        ShowEmployeeInfo();
        cout<<"Developer techstack : "<<techstack<<endl;;
    }
};


class Intern : public Employee{
    int duration;

    public:
    Intern(int id, string name, int duration):Employee(id,name){
        this->duration;
    }

    void showInternInfo(){
        ShowEmployeeInfo();
        cout<<"Duration : "<<duration<<endl;;
    }
};

class SeniorDeveloper: public Developer{
    string stack;
    int experience;

    public:
    SeniorDeveloper(int id,string name,string techstack,string stack,int experience):Developer(id,name,techstack){
        this->stack=stack;
        this->experience=experience;
    }

    void showSeniorDeveloperInfo(){
        showDeveloperInfo();
        cout<<"Stack : "<<stack<<endl;;
        cout<<"Experience : "<<experience<<endl;;
    }
};

class AssociateDeveloper: public Developer{
    string stack;
    public:
    AssociateDeveloper(int id,string name,string techstack,string stack):Developer(id,name,techstack){
        this->stack=stack;
    }

    void showAssociateDeveloperInfo(){
        showDeveloperInfo();
        cout<<"Stack : "<<stack<<endl;;
    }
};

int main(){
    Employee emp(101, "Amit");
    cout << "--- Employee Info ---\n";
    emp.ShowEmployeeInfo();
    cout << endl << endl;

    Developer dev(102, "Riya", "Full Stack");
    cout << "--- Developer Info ---\n";
    dev.showDeveloperInfo();
    cout << endl << endl;

    Manager mgr(103, "Sohan", "Marketing");
    cout << "--- Manager Info ---\n";
    mgr.showManagerInfo();
    cout << endl << endl;

    Intern intern(104, "Tina", 6);
    cout << "--- Intern Info ---\n";
    intern.showInternInfo();
    cout << endl << endl;

    SeniorDeveloper srDev(105, "Rahul", "MERN", "Backend", 8);
    cout << "--- Senior Developer Info ---\n";
    srDev.showSeniorDeveloperInfo();
    cout << endl << endl;

    AssociateDeveloper assoDev(106, "Priya", "Java", "Spring Boot");
    cout << "--- Associate Developer Info ---\n";
    assoDev.showAssociateDeveloperInfo();
    cout << endl << endl;
    return 0;
}
