#include <bits/stdc++.h>
#include <limits>
using namespace std;

class Student {
private:
    int rollno;
    float marks;
    string name;

public:
    void getinfo() {
        cout << "Enter Roll Number : ";
        cin >> rollno;

        cout << "Enter Marks : ";
        cin >> marks;

        // Ignore the leftover newline
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Name : ";
        getline(cin, name);
    }

    void display() {
        cout << "Student Name : " << name << endl;
        cout << "Roll Number : " << rollno << endl;
        cout << "Student Marks : " << marks << endl;
    }
};

int main() {
    Student S1;

    S1.getinfo();
    S1.display();

    return 0;
}