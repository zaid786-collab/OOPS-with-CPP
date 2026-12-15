#include <iostream>
using namespace std;

class Calculator
{
public:

    // Addition of two integers
    int add(int a, int b)
    {
        return a + b;
    }

    // Addition of two floating-point numbers
    float add(float a, float b)
    {
        return a + b;
    }

    // Addition of three integers
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Addition of two double values
    double add(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    Calculator obj;

    cout << "Addition of two integers: "
         << obj.add(10, 20) << endl;

    cout << "Addition of two float values: "
         << obj.add(10.5f, 20.5f) << endl;

    cout << "Addition of three integers: "
         << obj.add(10, 20, 30) << endl;

    cout << "Addition of two double values: "
         << obj.add(12.5, 15.5) << endl;

    return 0;
}
