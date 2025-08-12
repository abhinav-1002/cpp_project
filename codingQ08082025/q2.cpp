#include <bits/stdc++.h>
using namespace std;

class Vehicle{
    protected:
        static int count;
        string reg;
        double miles;

    public:
        Vehicle(const string &reg, double miles){
            this->reg=reg;
            this->miles=miles;
            count++;
        }

        virtual void printDetails() const=0; 
        virtual ~Vehicle(){}

        static int getVehicleCount(){
            return count;
        }
};

int Vehicle::count=0;

class Car:public Vehicle{
    private:
        string type;
        int doors;

    public:
        Car(const string &reg, double miles, int doors)
            : Vehicle(reg, miles), doors(doors){
            this->type="Car";
        }

        void printDetails() const override{
            cout << type << "[RegNum: " << reg
                << " | Mileage: " << miles
                << " | Doors: " << doors << "]" << endl;
        }

        ~Car() override {}
};

class Bike:public Vehicle{
    private:
        string type;
        bool hasCarrier;

    public:
        Bike(const string &reg, double miles, bool hasCarrier)
            : Vehicle(reg, miles), hasCarrier(hasCarrier){
            this->type="Bike";
        }

        void printDetails() const override{
            cout << type << "[RegNum: " << reg
                << " | Mileage: " << miles
                << " | Carrier: " << (hasCarrier?"Yes":"No") << "]" << endl;
        }

        ~Bike() override {}
};

int main() {
    Vehicle *v1=new Car("AP09CA1234", 15000.5, 4);
    Vehicle *v2=new Bike("TS10BB4321", 8000.0, true);

    v1->printDetails();
    v2->printDetails();

    cout<<"Total Vehicles: "<< Vehicle::getVehicleCount()<<endl;

    delete v1;
    delete v2;
}