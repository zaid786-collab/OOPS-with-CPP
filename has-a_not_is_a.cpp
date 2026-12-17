#include<iostream>
using namespace std;

class Battery {
    int charge;
    int life;
public:
    Battery(int c) : charge(c) , life(m) {}
    int level() { return charge; }
};

class Laptop {
    Battery battery;
public:
    Laptop(int c,int m) : battery(c,m) {}
    int level() { return battery.level();}
};

int main () {
    Laptop l(67);
    cout << l.level();
}