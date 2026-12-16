#include<bits/stdc++.h>
using namespace std;

int num (int a) {
    a = 20;
    cout << "Inside Call by Value : " << a << endl;
    return 0;
}

int nums (int &a) {
    a = 20;
    cout << "Inside Call by Refernce : " << a << endl;
    return 0;
}

int nums1 (int *a) {
    *a = 20;
    cout << "Inside Call by Address : " << *a << endl;
    return 0;
}

int main () {
    int a = 10;

    cout << "Before Call by Value : " << a << endl;

    num(a);

    cout << "After Call by Value : " << a << endl;

    cout << "---------------------------" << endl;

    cout << "Before Call by Reference : " << a << endl;

    nums(a);

    cout << "After Call by Refernce : " << a << endl;

    cout << "---------------------------" << endl;

    cout << "Before Call by Address : " << a << endl;

    nums1(&a);

    cout << "After Call by Address : " << a << endl;

    return 0;
}