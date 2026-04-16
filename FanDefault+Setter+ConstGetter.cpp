#include <iostream>
using namespace std;

class Fan
{
private:
    float speed;
public:
    void setSpeed(float speed);
    float getSpeed() const;
    Fan();
};

int main()
{
    Fan fan1;
    float fan_speed;

    cout << endl;
    cout << "Set fan speed: ";
    cin >> fan_speed;

    fan1.setSpeed(fan_speed);
    cout << "-------------------------------" << endl;
    cout << "Speed: " << fan1.getSpeed() << endl;
    cout << endl;

    return 0;
}

Fan::Fan()
{
    speed = 0;
}

void Fan::setSpeed(float speed)
{
    this -> speed = speed;
}

//const getter will not change data, only return it.
float Fan::getSpeed() const
{
    return speed;
}