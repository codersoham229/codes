// Experiment 8: Unary operator, binary operator and string concatenation
#include <iostream>
#include <string>
using namespace std;

class Demo
{
    int num;
    string name;
public:
    Demo(int n, string s)
    {
        num = n;
        name = s;
    }

    void operator++()                 // Unary operator
    {
        ++num;
    }

    Demo operator+(Demo d)            // Binary operator
    {
        Demo temp(0, "");
        temp.num = num + d.num;
        temp.name = name + d.name;
        return temp;
    }

    void display()
    {
        cout << "Number: " << num << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    Demo d1(10, "Moon");
    Demo d2(20, "Light");

    cout << "Before Unary Operator:" << endl;
    d1.display();
    ++d1;
    cout << "\nAfter Unary Operator:" << endl;
    d1.display();

    Demo d3 = d1 + d2;
    cout << "\nAfter Binary Operator and String Concatenation:" << endl;
    d3.display();
    return 0;
}
