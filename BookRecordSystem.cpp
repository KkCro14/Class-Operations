#include <iostream>
using namespace std;

class Book
{
    private:
    float book_price;
    string book_title;

    public:

    void setBook(float price, string title);
    void display();
};

int main()
{
    Book book1;

    string input_title;
    float input_price;

    cout << "Enter book title: ";
    getline(cin, input_title);

    cout << "Enter price: $";
    cin >> input_price;
    
    cout << endl;
    book1.setBook(input_price, input_title);
    book1.display();

    return 0;
}

void Book::setBook(float price, string title)
{
    book_price = price;
    book_title = title;
}

void Book::display()
{
    cout << "Book title: " << book_title << endl;
    cout << "Book price: $" << book_price << endl;
}