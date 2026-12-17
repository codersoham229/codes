// Experiment 7 (1): Default constructor and destructor
#include <iostream>
using namespace std;

class Bank
{
    int accNo;
    float bal;
public:
    Bank()  // Default constructor
    {
        accNo = 1000;
        bal = 50000;
        cout << "Constructor called" << endl;
    }

    void display()
    {
        cout << "Account No :" << accNo << endl;
        cout << "Balance Rs. :" << bal << endl;
    }

    ~Bank()  // Destructor
    {
        cout << "Destructor called " << endl;
    }
};

int main()
{
    Bank b;
    b.display();
    return 0;
}
