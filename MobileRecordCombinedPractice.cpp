#include <iostream>
using namespace std;

//class declaration and definition for mobile phones
class Mobile
{
private: 
    string brand_name;
    float mobile_price;

public:
    Mobile(string brand, float price);
    void setPrice(float mobile_price);
    string getBrand() const;
    float getPrice() const;
};

//constructor for brand and price setting
Mobile::Mobile(string brand, float price)
{
    brand_name = brand;
}

int main()
{

    Mobile phone("Apple", 25000);
    float price;

    phone.setPrice(27000);

    cout << endl;
    cout << "Brand name: " << phone.getBrand() << endl;
    cout << "Price after: $" << phone.getPrice() << endl;
    cout << endl;

    return 0;
}


//function to set price of phone
void Mobile::setPrice(float mobile_price)
{
    this -> mobile_price = mobile_price; //'this' pointer to differentiate between matching named variablea
}

//const function to return but not alter values
string Mobile::getBrand() const
{
    return brand_name;
}

//const function to return but not alter values
float Mobile::getPrice() const
{
    return mobile_price;
}