#include<bits/stdc++.h>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}

    double area() const override {
        return 3.14159*radius*radius;
    }
};

int main () {
    Circle c(2.0);
    Shape* p = &c;
    cout << p->area();

    return 0;
}