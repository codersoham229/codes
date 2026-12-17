// Experiment 10: Multilevel inheritance
#include <iostream>
using namespace std;

class Course
{
public:
    void showcourse()
    {
        cout << "Course Selected" << endl;
    }
};

class programming : public Course
{
public:
    void showprogramming()
    {
        cout << "programming course selected" << endl;
    }
};

class Cpp : public programming
{
public:
    void showcpp()
    {
        cout << "C++ is being learned" << endl;
    }
};

int main()
{
    Cpp c;
    c.showcourse();
    c.showprogramming();
    c.showcpp();
    return 0;
}
