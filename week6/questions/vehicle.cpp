#include<iostream>
using namespace std;
class Vehicle{
    protected:
    string vehichleName;
    double rentPerDay;
    int days;
    public:
    Vehicle(string vehichleName,double rentPerDay, int days){
        this->vehichleName=vehichleName;
        this->rentPerDay=rentPerDay;
        this->days=days;
    }
    virtual double calculateFinalRent() const;
    virtual void display() const;
};
double Vehicle::calculateFinalRent() const {}
void Vehicle::display() const {}
class CarRental: public Vehicle{
    public:
    CarRental(string name, double rentPerDay, int days):Vehicle(name,rentPerDay,days){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = rentPerDay*days;
        if(days>7){
            actualRent *=0.9;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Car Rental: "<<vehichleName<<endl;
        cout<<"Days: "<<days<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
    
};

class BikeRental : public Vehicle {
    public:
    BikeRental(string name, double rent, int days):Vehicle(name,rent,days){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = rentPerDay*days;
        if(actualRent>3000){
            actualRent -=200;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Car Rental: "<<vehichleName<<endl;
        cout<<"Days: "<<days<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
};

int main(){
    Vehicle* v1 = new CarRental("SUV", 3000, 5);
    Vehicle* v2 = new BikeRental("Honda", 600, 6);
    v1->display();
    v2->display();
    return 0;

}