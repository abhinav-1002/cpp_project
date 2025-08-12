#include<iostream>
using namespace std;

class Product{
    private:
    int productID;
    string ProductName;
    int productPrice;
    
    public:
    Product(int productID,string ProductName,int productPrice){
        this->productID = productID;
        this->ProductName = ProductName;
        this->productPrice = productPrice;
    }
    void showProduct(){
        cout<<productID<<endl;
        cout<<ProductName<<endl;
        cout<<productPrice<<endl;
        cout<<"=================================="<<endl;
    }
};

int main(){ 
    Product a(40,"Iphone",500);
    Product b(90,"Android",100);
    a.showProduct();
    b.showProduct();
    return 0;

}