#include<iostream>
using namespace std;
class Room{
    protected:
    string roomType;
    double pricePerNight;
    int night;
    public:
    Room(string roomType,double pricePerNight, int night){
        this->roomType=roomType;
        this->pricePerNight=pricePerNight;
        this->night=night;
    }
    virtual double calculateFinalRent() const;
    virtual void display() const;
};
double Room::calculateFinalRent() const {}
void Room::display() const {}
class DeluxeRoom: public Room{
    public:
    DeluxeRoom(string name, double pricePerNight, int night):Room(name,pricePerNight,night){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = pricePerNight*night;
        if(night>5){
            actualRent *=0.85;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Deluxe Room: "<<roomType<<endl;
        cout<<"Nights: "<<night<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
    
};
class SuiteRoom : public Room {
    public:
    SuiteRoom(string name, double rent, int night):Room(name,rent,night){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = pricePerNight*night;
        if(actualRent>5000){
            actualRent -=1000;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Suite Room: "<<roomType<<endl;
        cout<<"Nights: "<<night<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
};

int main(){
    Room* r1 = new DeluxeRoom("Deluxe", 3000, 7);
    Room* r2 = new SuiteRoom("Luxury Suite", 8000, 3);
    r1->display();
    r2->display();
    return 0;

}