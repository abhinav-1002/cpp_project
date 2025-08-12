#include <iostream>
using namespace std;

class Product{
    int productId;
    string productName;
    int productPrice;

    public:
    Product(int pID,string pName,int pPrice){
        productId=pID;
        productName=pName;
        productPrice=pPrice;
    }

    // if we use same names on both the sides then we have to use this keyword
    // this->productId=productId;

    void showProduct(){
        cout<<"Product Id is "<<productId<<endl;
        cout<<"Product Name is "<<productName<<endl;
        cout<<"Product Price is "<<productPrice<<endl;
        cout<<"======================="<<endl;
    }
};

int main(){

    Product a(40,"Android",500);
    a.showProduct();

    Product a2(80,"Samsung",900);
    a2.showProduct();
    return 0;
}