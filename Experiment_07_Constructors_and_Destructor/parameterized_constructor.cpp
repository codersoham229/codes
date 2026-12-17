// Experiment 7 (2): Parameterized constructor and destructor
#include <iostream>
using namespace std;

class DigitalLocker
{
    string owner;
    int lockerId;
public:
    DigitalLocker(string o, int id)   // Parameterized Constructor
    {
        owner = o;
        lockerId = id;
        cout << "Digital locker created." << endl;
    }

    void display()
    {
        cout << "Owner: " << owner << endl;
        cout << "Locker ID: " << lockerId << endl;
    }

    ~DigitalLocker()   // Destructor
    {
        cout << "Digital locker closed." << endl;
    }
};

int main()
{
    DigitalLocker d("Sanchita", 71);
    d.display();
    return 0;
}
