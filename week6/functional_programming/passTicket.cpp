#include<iostream>
using namespace std;
class Ticket{
    protected:
    string passengerName;
    double baseFare;
    int distance;
    public:
    Ticket(string passengerName,double baseFare, int distance){
        this->passengerName=passengerName;
        this->baseFare=baseFare;
        this->distance=distance;
    }
    virtual double calculateFinalRent() const;
    virtual void display() const;
};
double Ticket::calculateFinalRent() const {}
void Ticket::display() const {}
class EconomyTicket: public Ticket{
    public:
    EconomyTicket(string name, double baseFare, int distance):Ticket(name,baseFare,distance){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = baseFare*distance;
        if(distance>1000){
            actualRent *=0.90;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Economy Ticket: "<<passengerName<<endl;
        cout<<"distance: "<<distance<<endl;
        cout<<"Total Ticket: "<<calculateFinalRent()<<endl;
    };
    
};
class BusinessTicket : public Ticket {
    public:
    BusinessTicket(string name, double rent, int distance):Ticket(name,rent,distance){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = baseFare*distance;
        if(actualRent>=20000){
            actualRent -=2000;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Business Ticket: "<<passengerName<<endl;
        cout<<"distance: "<<distance<<endl;
        cout<<"Total Fee: "<<calculateFinalRent()<<endl;
    };
};

int main(){
    Ticket* t1 = new EconomyTicket("Asha", 15000, 2000);
    Ticket* t2 = new BusinessTicket("Ravi", 25000, 800);

    t1->display();
    t2->display();
    return 0;

}