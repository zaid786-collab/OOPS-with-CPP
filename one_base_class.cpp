#include<iostream>
using namespace std;

class Course {
public:
    int credits = 4;
};

class Lab : public Course {
public:
    int hours() {return credits*2;}
};

class Lecture : public Course {
public:
    int hours() { return credits; }
};

int main () {
    Lab a;
    Lecture b;
    a.credits = 3;
    cout << a.hours() << " " << b.hours() << endl;
}