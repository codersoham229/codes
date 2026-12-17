// Experiment 11: Virtual base class, virtual function and virtual destructor
#include <iostream>
using namespace std;

class A {
public:
    int x = 10;
    virtual void show() {
        cout << "Base class" << endl;
    }
    virtual ~A() {
        cout << "Base destructor";
    }
};

class B : virtual public A {};
class C : virtual public A {};

class D : public B, public C {
public:
    void show() override {
        cout << "Derived class: " << x << endl;
    }
};

int main() {
    A *p = new D();
    p->show();
    delete p;
    return 0;
}
