#include <iostream>
using namespace std;

class BankAccount //declare bank account class
{
private: 
    float account_balance;

public:
    BankAccount(float balance); 
    void DisplayBalance();
};



BankAccount::BankAccount(float balance) //constructor to set each account to the declared balance
{
    account_balance = balance;
    
}

void BankAccount::DisplayBalance() //function to print balance for account
{
    cout << "Account balance is: $" << account_balance <<endl;
    cout << endl;
};

int main()
{
    //constructor calls
    BankAccount account1(900);
    BankAccount account2(1650);
    BankAccount account3(4500);

    //function calls
    cout << "Account 1: " << endl;
    account1.DisplayBalance();
    cout << "Account 2: " << endl;
    account2.DisplayBalance();
    cout << "Account 3: " << endl;
    account3.DisplayBalance();

    


    return 0;
}