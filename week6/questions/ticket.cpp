#include<iostream>
using namespace std;
class Ticket{
    protected:
    string eventName;
    double ticketPrice;
    int quantity;
    public:
    Ticket(string eventName,double ticketPrice, int quantity){
        this->eventName=eventName;
        this->ticketPrice=ticketPrice;
        this->quantity=quantity;
    }
    virtual double calculateFinalRent() const;
    virtual void display() const;
};

double Ticket::calculateFinalRent() const {}
void Ticket::display() const {}
class ConcertTicket: public Ticket{
    public:
    ConcertTicket(string name, double ticketPrice, int quantity):Ticket(name,ticketPrice,quantity){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = ticketPrice*quantity;
        if(quantity>4){
            actualRent *=0.80;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Deluxe Ticket: "<<eventName<<endl;
        cout<<"quantitys: "<<quantity<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
    
};

class SportsTicket : public Ticket {
    public:
    SportsTicket(string name, double rent, int quantity):Ticket(name,rent,quantity){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = ticketPrice*quantity;
        if(actualRent>5000){
            actualRent -=200;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Suite Ticket: "<<eventName<<endl;
        cout<<"quantitys: "<<quantity<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
};

int main(){
    Ticket* t1 = new ConcertTicket("Rock Show", 1500, 6);
    Ticket* t2 = new SportsTicket("Cricket Match", 1200, 5);
    t1->display();
    t2->display();

    return 0;
}