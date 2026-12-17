// Experiment 13(A): Convert User-Defined Data Type to Basic Data Type
#include <iostream>
using namespace std;

class Number
{
    int x;
public:
    Number(int n)
    {
        x = n;
    }

    operator int()
    {
        return x;
    }
};

int main() {
    Number n(25);
    int x = n;
    cout << "Value: " << x;
    return 0;
}
