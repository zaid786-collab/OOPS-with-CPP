#include<bits/stdc++.h>
using namespace std;

inline int square(int n) {
    return n*n;
}

int add(int a,int b=10){
    return a+b;
}

int calculate(int a,int b) {
    return a+b;
}

double calculate(double a,double b) {
    return a*b;
}

int main() {
    int a,b;

    cout << "Enter two integers : ";
    cin>>a>>b;

    cout << "\n Square of first number = "<<square(a) << endl;

    cout << "Addition using default argument = "<<add(a)<<endl;

    cout << "Addition using both arguments = "<<add(a,b)<<endl;

    cout << "Addition using overloaded calculate = "<< calculate(a, b) << endl;

    double x, y;

    cout << "\nEnter two decimal values: ";
    cin >> x >> y;

    cout << "Multiplication using overloaded calculate() = "
         << calculate(x, y) << endl;

    return 0;
}