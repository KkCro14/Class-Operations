#include <iostream>
using namespace std;

class City
{
private:
    string city_name;
public:
    City();
    void displayCity();
};

City::City()
{
    city_name = "Montgomery";
}

void City:: displayCity()
{
    cout << endl;
    cout << "City name: " << city_name << endl;
    cout << endl;
}

int main()
{
    City city1;

    city1.displayCity();

    return 0;
}