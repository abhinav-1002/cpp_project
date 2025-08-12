#include <iostream>
using namespace std;

class Book{
    private:
    int ISBNnum;
    string AuthorName;
    string BookName;
    int Price;

    public:
    Book(int ISBNnum,string AuthorName,string BookName,int Price){
        this->ISBNnum=ISBNnum;
        this->AuthorName=AuthorName;
        this->BookName=BookName;
        this->Price=Price;
    }

    void showDetails(){
        cout<<"ISBN number is "<<ISBNnum<<endl;
        cout<<"Author name is "<<AuthorName<<endl;
        cout<<"Book name is "<<BookName<<endl;
        cout<<"Price is "<<Price<<endl;
    }

};



int main(){

    Book a(405236,"Oliver Twist","Charles Dickens",2500);
    a.showDetails();

    return 0;
}