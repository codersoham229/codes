// Experiment 10: Hierarchical inheritance
#include <iostream>
using namespace std;

class Shape
{
public:
    void showShape()
    {
        cout << "This is a shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void showCircle()
    {
        cout << "This is a circle" << endl;
    }
};

class Square : public Shape
{
public:
    void showSquare()
    {
        cout << "This is a square" << endl;
    }
};

int main()
{
    Circle c;
    c.showShape();
    c.showCircle();
    Square s;
    s.showShape();
    s.showSquare();
    return 0;
}
