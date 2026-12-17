// Experiment 2: Demonstrate Call By Value and Call By Reference
#include <iostream>
using namespace std;

// Call by Value
void addValue(int x)
{
    x = x + 10;
    cout << "Inside Call by Value: " << x << endl;
}

// Call by Reference
void addReference(int *x)
{
    *x = *x + 10;
    cout << "Inside Call by Reference: " << *x << endl;
}

int main()
{
    int n = 20;

    cout << "(Call by Value)" << endl;
    cout << "Before: " << n << endl;
    addValue(n);
    cout << "After: " << n << endl;

    cout << "\n(Call by Reference)" << endl;
    cout << "Before: " << n << endl;
    addReference(&n);
    cout << "After: " << n << endl;
    return 0;
}
