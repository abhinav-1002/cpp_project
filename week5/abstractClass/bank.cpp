#include <bits/stdc++.h>
using namespace std;

class Employee{
    protected:
    string name;
    int empid;
    double baseSalary;
    static int employeeCount;

    public:
    Employee(string name,int empid,double baseSalary){
        this->name=name;
        this->empid=empid;
        this->baseSalary=baseSalary;

        employeeCount++;
    }

    virtual double calculateSalary()=0;
    virtual ~Employee(){
        cout<<"Destructor called for Employee: "<<name<<endl;
    }

    void showBasicInfo() const{
        cout<<"Name: "<<name<<"ID: "<<empid<<endl;
    }

    static int getEmployeeCount(){
        return employeeCount++;
    }
};

int Employee::employeeCount=0;

class Manager:public Employee{
    double bonus;

    public:
    Manager(string n,int id,double salary,double b):Employee(n,id,salary),bonus(b){}
    

    double  calculateSalary() override{
        return baseSalary+bonus;
    }
    
    ~Manager(){
        cout<<"Destructor called for manager: "<<name<<endl;
    }
};


int main(){

    Employee* e1=new Manager("Abhinav",101,50000,15000);
    e1->showBasicInfo();
    cout<<"Total Salary: $"<<e1->calculateSalary()<<endl;
    cout<<"Total Employees: "<<Employee::getEmployeeCount()<<endl;
    delete e1;
    return 0;
}

