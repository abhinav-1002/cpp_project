#include <iostream>
using namespace std;

class Person{
    string name;
    int age;

    public:
    void setPersonInfo(string name,int age){
        this->name=name;
        this->age=age;
    }

    void showPersonInfo(){
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;
    }
};

class Taxpayer{
    int pan;

    public:
    void setTaxInfo(int pan){
        this->pan=pan;
    }

    void showTaxpayerInfo(){
        cout<<"Pan : "<<pan<<endl;
    }
};

class Employee:public Person,public Taxpayer{
    int salary,empId;

    public:
    void setEmployeeInfo(int salary,int empId){
        this->salary=salary;
        this->empId=empId;
    }

    void showEmployeeInfo(){
        showPersonInfo();
        showTaxpayerInfo();
        cout<<"Salary : "<<salary<<endl;
        cout<<"Employee id : "<<empId<<endl;
    }
};

int main(){
    Person p;
    p.setPersonInfo("Alice", 30);
    p.showPersonInfo();

    Taxpayer t;
    t.setTaxInfo(123456);
    t.showTaxpayerInfo();

    Employee e;
    e.setPersonInfo("Bob", 40);
    e.setTaxInfo(654321);
    e.setEmployeeInfo(50000, 101);
    e.showPersonInfo();
    e.showTaxpayerInfo();
    e.showEmployeeInfo();
    return 0;
}