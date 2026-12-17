// Experiment 3A (2): Friend class
#include <iostream>
using namespace std;

class Student
{
    int marks;
public:
    void getMarks()
    {
        cout << "Enter marks: ";
        cin >> marks;
    }

    friend class Result;
};

class Result
{
public:
    void display(Student s)
    {
        cout << "Student Marks = " << s.marks << endl;
    }
};

int main()
{
    Student s;
    Result r;

    s.getMarks();
    r.display(s);
    return 0;
}
