#include <iostream>
using namespace std;

//declare class for movies
class Movie
{
private:
    string movie_name;
    float ticket_price;
public:
    //function declarations
    void setMovie(string name, float price);
    void displayMovie() const; //set constant function
};

int main()
{
    //declare variables
    Movie movie1;
    float input_price;
    string input_name;

    //user input
    cout << "Input name of movie: ";
    getline(cin, input_name);

    cout << "Input price of ticket: $";
    cin >> input_price;
    cout <<  "------------------------------------" << endl;

    //call functions
    movie1.setMovie(input_name, input_price);
    movie1.displayMovie();

    return 0;
}

//function to set name and price of ticket
void Movie::setMovie(string name, float price)
{
    movie_name = name;
    ticket_price = price;
}

//constant function that will not alter data it recieves
void Movie::displayMovie() const
{
    cout << "Movie name: " << movie_name << endl;;
    cout << "Ticket price: $" << ticket_price << endl;
    cout << endl;
}