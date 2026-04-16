#include <iostream>
using namespace std;

//class for exam marks
class Exam
{
private:
    float marks;
public: 
    void setMarks(float marks);
    float getMarks() const;
};

//function to set marks
void Exam::setMarks(float marks)
{
    this -> marks = marks;
}

//const getter will not change marks, only return value
float Exam::getMarks() const
{
    return marks;
}

int main()
{
    //variabke declaration
    Exam score;
    float input_marks;

    //user input
    cout << "Input marks: ";
    cin >> input_marks;

    //call functions and print results
    score.setMarks(input_marks);
    cout << "Marks: " << score.getMarks() << endl;

    return 0;
}