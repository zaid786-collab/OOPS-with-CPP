#include<iostream>
using namespace std;

class Base {
    int x;
public:
    Base(int n) : x(n) {}
    int get() { return x; }
};

class Derived : public Base {
    const int y;
public:
    Derived(int n) : Base(n), y(n+2) {}
    int total() { return get() + y;}
};

int main () {
    Derived d(5);
    cout << d.total();
}