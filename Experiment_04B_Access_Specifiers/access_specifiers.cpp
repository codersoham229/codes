// Experiment 4B: Different access specifiers in a class
#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
protected:
    int marks;
public:
    void getData()
    {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Marks: ";
        cin >> marks;
    }
    void displayData()
    {
        cout << "\n--- Student Details ---" << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s;
    s.getData();
    s.displayData();
    return 0;
}
