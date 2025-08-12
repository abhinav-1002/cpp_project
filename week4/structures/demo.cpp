#include <iostream>
using namespace std;

struct Employee{
    int id;
    string name,dept;

    // Employee(int id, string name,string dept){
    //     this->id=id;
    //     this->name=name;
    //     this->dept=dept;        
    // }
    
    void setData(int id,string name,string dept){
        this->id=id;
        this->name=name;
        this->dept=dept;
    }
    void getData(){
        cout<<"Id is "<<id<<endl;
        cout<<"Name is "<<name<<endl;
        cout<<"Dept is "<<dept<<endl;
    }
    
};

int main(){
    // Employee e1(100,"Jay","HR"); //at the time of default construtor
    Employee e1;
    e1.id=100;
    e1.name="jay";
    e1.dept="HR";

    e1.setData(e1.id,e1.name,e1.dept);
    e1.getData();
}
