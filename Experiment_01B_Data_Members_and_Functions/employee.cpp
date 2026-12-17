// Experiment 1B: Use different data members and functions defined inside and outside the class
#include <iostream>
using namespace std;

class Employee
{
    string name;
    int age;
    float salary;
public:
    // Function defined inside the class
    void getDetails()
    {
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Employee Age: ";
        cin >> age;
        cout << "Enter Employee Salary: ";
        cin >> salary;
    }

    // Function declaration
    void displayDetails();
};

// Function defined outside the class
void Employee::displayDetails()
{
    cout << "\n--- Employee Details ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Salary: Rs. " << salary << endl;
}

int main()
{
    Employee e;
    e.getDetails();
    e.displayDetails();
    return 0;
}
