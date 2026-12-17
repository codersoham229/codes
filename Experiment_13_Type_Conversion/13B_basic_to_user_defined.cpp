// Experiment 13(B): Convert Basic Data Type to User-Defined Data Type
#include <iostream>
using namespace std;

class Number {
    int x;
public:
    Number(int n) {
        x = n;
    }
    void display() {
        cout << "Value: " << x;
    }
};

int main() {
    int a = 50;
    Number n = a;
    n.display();
    return 0;
}
