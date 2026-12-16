#include <iostream>
using namespace std;

void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "Inside Call by Value: a = " << a
         << ", b = " << b << endl;
}

void swapByReference(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

void swapByAddress(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    // Call by Value
    cout << "\nBefore Call by Value: a = " << a
         << ", b = " << b << endl;

    swapByValue(a, b);

    cout << "After Call by Value: a = " << a
         << ", b = " << b << endl;

    cout << "\nBefore Call by Reference: a = " << a
         << ", b = " << b << endl;

    swapByReference(a, b);

    cout << "After Call by Reference: a = " << a
         << ", b = " << b << endl;

    cout << "\nBefore Call by Address: a = " << a
         << ", b = " << b << endl;

    swapByAddress(&a, &b);

    cout << "After Call by Address: a = " << a
         << ", b = " << b << endl;

    return 0;
}