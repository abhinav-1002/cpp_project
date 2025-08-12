#include<iostream>
using namespace std;
class Book{
    protected:
    string title;
    string author;
    int daysBorrowed;
    public:
    Book(string title,string author, int daysBorrowed){
        this->title=title;
        this->author=author;
        this->daysBorrowed=daysBorrowed;
    }
    virtual double calculateFinalRent() const;
    virtual void display() const;
};
double Book::calculateFinalRent() const {}
void Book::display() const {}
class FictionBook: public Book{
    public:
    FictionBook(string name, string author, int daysBorrowed):Book(name,author,daysBorrowed){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = 2*(daysBorrowed-14);
        return actualRent;
    };
    void display() const override{
        cout<<"Deluxe Book: "<<title<<endl;
        cout<<"daysBorroweds: "<<daysBorrowed<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
    
};
class ReferenceBook : public Book {
    public:
    ReferenceBook(string name, string author, int daysBorrowed):Book(name,author,daysBorrowed){}
    double calculateFinalRent() const override{
        double actualRent;
        actualRent = 5*(daysBorrowed-7);
        if(actualRent>5000){
            actualRent -=200;
        }
        return actualRent;
    };
    void display() const override{
        cout<<"Suite Book: "<<title<<endl;
        cout<<"daysBorroweds: "<<daysBorrowed<<endl;
        cout<<"Final Rent: "<<calculateFinalRent()<<endl;
    };
};

int main(){
    Book* b1 = new FictionBook("The Alchemist", "Paulo Coelho", 20);
    Book* b2 = new ReferenceBook("C++ Programming", "Bjarne Stroustrup", 10);
    b1->display();
    b2->display();
    
    return 0;

}
