#include<iostream>
using namespace std;
class Membership{
    protected:
    string memberName;
    double monthlyFee;
    int months;
    public:
    Membership(string memberName,double monthlyFee, int months){
        this->memberName=memberName;
        this->monthlyFee=monthlyFee;
        this->months=months;
    }
    virtual double calculateFinalRent() const;
    virtual void display() const;
};
double Membership::calculateFinalRent() const {}
void Membership::display() const {}
class RegularMembership: public Membership{
    public:
    RegularMembership(string name, double monthlyFee, int months):Membership(name,monthlyFee,months){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = monthlyFee*months;
        if(months>6){
            actualRent *=0.95;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Regular Membership: "<<memberName<<endl;
        cout<<"Months: "<<months<<endl;
        cout<<"Total Membership: "<<calculateFinalRent()<<endl;
    };
    
};
class PremiumMembership : public Membership {
    public:
    PremiumMembership(string name, double rent, int months):Membership(name,rent,months){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = monthlyFee*months;
        if(months>=12){
            actualRent -=1000;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Premium Membership: "<<memberName<<endl;
        cout<<"Months: "<<months<<endl;
        cout<<"Total Fee: "<<calculateFinalRent()<<endl;
    };
};

int main(){
    Membership* m1 = new RegularMembership("Vijay", 1500, 8);
    Membership* m2 = new PremiumMembership("Meera", 2500, 12);

    m1->display();
    m2->display();
    return 0;

}