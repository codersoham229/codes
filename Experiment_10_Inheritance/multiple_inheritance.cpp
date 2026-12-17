// Experiment 10: Multiple inheritance
#include <iostream>
using namespace std;

class Father
{
public:
    void showfather()
    {
        cout << "Father class" << endl;
    }
};

class Mother
{
public:
    void showmother()
    {
        cout << "Mother class" << endl;
    }
};

class Child : public Father, public Mother
{
public:
    void showchild()
    {
        cout << "Child class" << endl;
    }
};

int main()
{
    Child c;
    c.showfather();
    c.showmother();
    c.showchild();
    return 0;
}
