// Experiment 12: Function template and class template
#include <iostream>
using namespace std;

template <class T>
T add(T a, T b) {
    return a + b;
}

template <class T>
class Number {
public:
    T x;
    Number(T n)
    {
        x = n;
    }
    void display()
    {
        cout << x << endl;
    }
};

int main()
{
    cout << add(5, 3) << endl;
    Number<float> n(4.5);
    n.display();
    return 0;
}
