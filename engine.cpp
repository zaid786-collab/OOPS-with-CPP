#include<bits/stdc++.h>
using namespace std;

class Engine {
public:
    void start () {
        cout << "Engine Started" << endl;
    }
};

class Car {
private:
    Engine engine;
public:
    void startCar() {
        engine.start();
        cout << "Car is ready" << endl;
    }
};

int main () {
    Car c;
    c.startCar();

    return 0;
}