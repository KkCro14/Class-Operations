#include <iostream>
using namespace std;

class Laptop
{
private:
    float laptop_price;
public:
    Laptop(float price);
    void displayPrice();

};

Laptop::Laptop(float price)
{
    laptop_price = price;
}

void Laptop::displayPrice()
{
    cout << "   Price: $" << laptop_price << endl;
    cout << endl;
}

int main()
{
    //contructor calls and price setting
    Laptop laptop1(500.43);
    Laptop laptop2(1435.67);
    Laptop laptop3(893.72);

    //function calls
    cout << "Laptop 1: " << endl;
    laptop1.displayPrice();
    cout << "Laptop 2: " << endl;
    laptop2.displayPrice();
    cout << "Laptop 3: " << endl;
    laptop3.displayPrice();

    return 0;
}