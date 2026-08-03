#include<iostream>
using namespace std;

class Student {
public:
    int rollno;
    string name;

    void display() {
        cout << "Student Name : "<<name<<endl;
        cout << "Roll Number : "<<rollno<<endl;
    }
};

int main () {
    Student s1;

    s1.name = "Rayyan";
    s1.rollno = 80;

    s1.display();
    return 0;
}