// Experiment 3B: Inline function
#include <iostream>
using namespace std;

class Calculator
{
public:
    inline int square(int x)
    {
        return x * x;
    }
};

int main()
{
    Calculator c;
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Square = " << c.square(n) << endl;
    return 0;
}
