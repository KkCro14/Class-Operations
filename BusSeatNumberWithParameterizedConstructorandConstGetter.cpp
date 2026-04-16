#include <iostream>
using namespace std;

//declare and define class for bus seat number
class BusSeat
{
private: 
    int seat_number;
public:
    int getSeatNumber() const;
    BusSeat(int seat_number);
};

//parameterized constructor
BusSeat::BusSeat(int seat_number)
{
    this -> seat_number = seat_number;
}

//const function will display but not change values it receives
int BusSeat::getSeatNumber() const 
{
    return seat_number;
}

int main()
{
    BusSeat seat(12);

    cout << endl;
    cout << "Seat number: " << seat.getSeatNumber() << endl;
    cout << endl;

    return 0;
}