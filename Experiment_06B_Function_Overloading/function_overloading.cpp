// Experiment 6B: Function and function overloading
#include <iostream>
using namespace std;

// Function
void display()
{
    cout << "This is a simple function." << endl;
}

// Function overloading
int add(int a, int b)
{
    return a + b;
}

int add(int a, int b, int c)
{
    return a + b + c;
}

int main()
{
    display();
    cout << "Addition of two numbers: " << add(10, 20) << endl;
    cout << "Addition of three numbers: " << add(10, 20, 30) << endl;
    return 0;
}
