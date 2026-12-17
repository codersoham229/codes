// Experiment 15: Exception Handling - Three Exceptions
#include <iostream>
using namespace std;

int main() {
    int a, b;
    try {
        cout << "Enter two numbers: ";
        cin >> a >> b;
        if (b == 0)
            throw 1;
        cout << "Division: " << a / b << endl;
        if (a < 0)
            throw 2;
        cout << "Square root input: " << a << endl;
        if (a > 100)
            throw 3;
        cout << "Number is within limit";
    }
    catch (int e) {
        if (e == 1)
            cout << "Exception: Division by zero";
        else if (e == 2)
            cout << "Exception: Negative number";
        else
            cout << "Exception: Number exceeds 100";
    }
    return 0;
}
