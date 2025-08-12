#include<iostream>
using namespace std;

class Employee{
    int id;
    string name;
    public:
    Employee(int id,string name){
        this->id=id;
        this->name=name;
    }
    void ShowEmployeeDetails(){
        cout<<"Employee ID: "<<id<<endl;
        cout<<"Employee Name: "<<name<<endl;
    }
};

class Developer:public Employee{
    string techstack;
    public:
    Developer(int id, string name,string techstack):Employee(id,name){
        this->techstack=techstack;
    }
    void showDeveloperInfo(){
        ShowEmployeeDetails();
        cout<<"Developer techstack: "<<techstack<<endl;
    }

};

class Manager: public Employee{
    string dept;
    public:
    Manager(int id, string name,string dept):Employee(id,name){
        this->dept=dept;
    }
    void showManagerInfo(){
        ShowEmployeeDetails();
        cout<<"Manager Dept: "<<dept<<endl;
    }
};

class Intern: public Employee{
    int duration;
    public:
    Intern(int id, string name,int duration):Employee(id,name){
        this->duration=duration;
    }
    void showInternInfo(){
        ShowEmployeeDetails();
        cout<<"Intern duration: "<<duration<<endl;
    }
};

class SeniorDeveloper:public Developer{
    string stack;
    int exp;
    public:
    SeniorDeveloper(int id,string name,string techstack,string stack,int exp):Developer(id,name,techstack){
        this->exp=exp;
        this->stack=stack;
    }
    void showSrDevInfo(){
        showDeveloperInfo();
        cout<<"Sr Dev exp: "<<exp<<endl;
        cout<<"Sr Dev stack: "<<stack<<endl;
    }
};

class associateDev:public Developer{
    string stack;
    public:
    associateDev(int id,string name,string techstack,string stack):Developer(id,name,techstack){
        this->stack=stack;
    }
    void showAsoDevInfo(){
        showDeveloperInfo();
        cout<<"Associate Dev stack: "<<stack<<endl;
    }
    
};

int main(){
    Employee emp(101, "Amit");
    cout << "--- Employee Info ---\n";
    emp.ShowEmployeeDetails();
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
    srDev.showSrDevInfo();
    cout << endl << endl;

    associateDev assoDev(106, "Priya", "Java", "Spring Boot");
    cout << "--- Associate Developer Info ---\n";
    assoDev.showAsoDevInfo();
    cout << endl << endl;
    return 0;

}