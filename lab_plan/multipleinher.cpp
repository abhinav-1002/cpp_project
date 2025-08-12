#include<iostream>
using namespace std;

class Person{
    string name;
    int age;
    public:
    void setPersonInfo(string name, int age){
        this->name=name;
        this->age=age;
    }
    void showPersonInfo(){
        cout<<name<<endl;
        cout<<age<<endl;
    }
};

class Taxpayer{
    int pan;
    public:
    void setTaxpayerInfo(int pan){
        this->pan=pan;
    }
    void showTaxpayerInfo(){
        cout<<pan<<endl;
    }
};

class Employee:public Person, public Taxpayer{
    int salary;
    int empId;
    public:
    void setEmployeeInfo(int salary,int empId){
        this->salary=salary;
        this->empId=empId;
    }
    void showEmployeeInfo(){
        showPersonInfo();
        cout<<salary<<endl;
        cout<<empId<<endl;
    }
};



int main(){
    Person p;
    p.setPersonInfo("Alice", 30);
    p.showPersonInfo();

    Taxpayer t;
    t.setTaxpayerInfo(123456);
    t.showTaxpayerInfo();

    Employee e;
    e.setPersonInfo("Bob", 40);
    e.setTaxpayerInfo(654321);
    e.setEmployeeInfo(50000, 101);
    e.showPersonInfo();
    e.showTaxpayerInfo();
    e.showEmployeeInfo();

    return 0;
}