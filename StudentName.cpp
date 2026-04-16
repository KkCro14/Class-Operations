#include <iostream>
using namespace std;

class Student//declare class for studnet info
{
    private: 
        string student_name;

    public:
        Student();
        void DisplayName();
};

int main()
{
    Student student1; //declare variable from class Student

    student1.DisplayName(); //call function

    return 0;
}

Student::Student() //constructor to set student name to unknown
{
    student_name = "unknown";
}

void Student::DisplayName() //function to display student name
{
    cout << "Student name: " << student_name << endl;
};
