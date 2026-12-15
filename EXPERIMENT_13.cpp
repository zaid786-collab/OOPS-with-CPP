#include <iostream>
using namespace std;

class Distance
{
private:
    int meter;

public:

    // Basic type to class type conversion
    Distance(int m)
    {
        meter = m;
    }
    // Class type to basic type conversion
    operator int()
    {
        return meter;
    }

    void display()
    {
        cout << "Distance: " << meter << " meters" << endl;
    }
};

int main()
{
    int value;

    cout << "Enter distance in meters: ";
    cin >> value;

    // Basic type to class type conversion
    Distance d = value;

    cout << "\nBasic Type to Class Type Conversion:" << endl;
    d.display();

    // Class type to basic type conversion
    int result = d;

    cout << "\nClass Type to Basic Type Conversion:" << endl;
    cout << "Converted Integer Value: " << result << endl;

    return 0;
}
