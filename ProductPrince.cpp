#include <iostream>
using namespace std;

class Product //declare class for products
{
private:
    string name; //product name
    float price; //product price
public:
    void setProduct(string name, float price);
    void displayProduct();
};

int main()
{
    Product product1; //declare product
    string input_name;
    float input_price;

    //gather user input
    cout << "Input product name: ";
    getline(cin, input_name);

    cout << "Input product price: $";
    cin >> input_price;
    cout << "---------------------------------" << endl;

    //function calls
    product1.setProduct(input_name, input_price);
    product1.displayProduct();

    return 0;
}

//fucntion to set product details
void Product::setProduct(string name, float price)
{
    //use 'this' pointer to differentiate between atching variables
    this -> name = name;
    this -> price = price;
}

//function to displat product
void Product::displayProduct()
{
    cout << "Product name: " << name << endl;
    cout << "Product price: $" << price << endl;
}
