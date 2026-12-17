// Experiment 5B: Static data members, static member functions and constant data members
#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    const int admissionYear;   // Constant data member
    static int count;          // Static data member
public:
    Student(int r) : rollNo(r), admissionYear(2026)
    {
        count++;
    }

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Admission Year: " << admissionYear << endl;
    }

    // Static member function
    static void showCount()
    {
        cout << "Total Students: " << count << endl;
    }
};

// Definition of static data member
int Student::count = 0;

int main()
{
    Student s1(101);
    Student s2(102);

    cout << "Student 1:" << endl;
    s1.display();
    cout << "\nStudent 2:" << endl;
    s2.display();
    cout << endl;
    Student::showCount();
    return 0;
}
