#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double r;

public:
    Circle(double radius) : r(radius) {}

    void area() override {
        cout << "Circle Area = " << M_PI * r * r << endl;
    }
};

class Rectangle : public Shape {
    double l, w;

public:
    Rectangle(double length, double width) : l(length), w(width) {}

    void area() override {
        cout << "Rectangle Area = " << l * w << endl;
    }
};

class Triangle : public Shape {
    double base, height;

public:
    Triangle(double b, double h) : base(b), height(h) {}

    void area() override {
        cout << "Triangle Area = " << 0.5 * base * height << endl;
    }
};


class Square : public Shape {
    double s;

public:
    Square(double side) : s(side) {}

    void area() override {
        cout << "Square Area = " << s * s << endl;
    }
};

int main() {
    int choice;

    while (true) {
        cout << "\n===== AREA CALCULATOR =====" << endl;
        cout << "1. Circle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Triangle" << endl;
        cout << "4. Square" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Program ended." << endl;
            break;
        }

        Shape* shape = nullptr;

        switch (choice) {

        case 1: {
            double r;
            cout << "Enter radius: ";
            cin >> r;

            shape = new Circle(r);
            break;
        }

        case 2: {
            double l, w;
            cout << "Enter length: ";
            cin >> l;
            cout << "Enter width: ";
            cin >> w;

            shape = new Rectangle(l, w);
            break;
        }

        case 3: {
            double base, height;
            cout << "Enter base: ";
            cin >> base;
            cout << "Enter height: ";
            cin >> height;

            shape = new Triangle(base, height);
            break;
        }

        case 4: {
            double s;
            cout << "Enter side: ";
            cin >> s;

            shape = new Square(s);
            break;
        }

        default:
            cout << "Invalid choice! Please enter a number from 1 to 5." << endl;
            continue;
        }

        // Calculate only the selected shape's area
        shape->area();

        delete shape;
    }

    return 0;
}