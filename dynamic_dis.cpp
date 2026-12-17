#include<iostream>
using namespace std;

class Base {
public:
    void virtual show () { cout << "B" ;}
};

class Derived : public Base {
public:
    void show() override { cout << "D";}
};

int main () {
    Derived d;
    Base* p = &d;
    d.show();
    p->show();
}