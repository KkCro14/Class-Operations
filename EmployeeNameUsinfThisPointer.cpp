#include <iostream>
using namespace std;

//declare class for employees
class Employee
{
private:
    string name;
    float salary;
public:
    // declare functions
    void setEmployee(string name, float salary);
    void displayEmployee() const; //const function will not change data it receives
};

//function to set private variable values
void Employee::setEmployee(string name, float salary)
{
    //use 'this' pointer to differentiate between matching named variables
    this -> name = name;
    this -> salary = salary;
}

//const function to display but not change employee information
void Employee::displayEmployee()const
{
    cout << "Employee name: " << name << endl;
    cout << "Employee salary: $" << salary << endl;
}

int main()
{
    //variable declaration
    Employee employee1;
    string employee_name;
    float employee_salary;

    //user input
    cout << "Enter employee name: ";
    getline(cin, employee_name);

    cout << "Enter employee yearly salary: $";
    cin >> employee_salary;
    cout << "-----------------------------------------" << endl;

    //function calls
    employee1.setEmployee(employee_name, employee_salary);
    employee1.displayEmployee();

    return 0;
}