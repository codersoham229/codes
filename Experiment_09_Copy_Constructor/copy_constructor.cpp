// Experiment 9: Copy constructor
#include <iostream>
using namespace std;

class Student
{
    int marks;
public:
    Student(int m)
    {
        marks = m;
    }

    Student(Student &s)   // Copy constructor
    {
        marks = s.marks;
    }

    void display()
    {
        cout << "Marks=" << marks << endl;
    }
};

int main()
{
    Student s1(85);
    Student s2(s1);
    cout << "Original Object:" << endl;
    s1.display();
    cout << "Copied Object:" << endl;
    s2.display();
    return 0;
}
