#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    float marks;

    static int count;

public:
    Student(int r, float m)
    {
        rollNo = r;
        marks = m;
        count++;
    }

    // Friend function declaration
    friend void display(Student s);

    // Static member function
    static void showCount()
    {
        cout << "Total Students: " << count << endl;
    }
};

// Definition of static data member
int Student::count = 0;

// Definition of friend function
void display(Student s)
{
    cout << "Roll Number: " << s.rollNo << endl;
    cout << "Marks: " << s.marks << endl;
}

int main()
{
    Student s1(101, 85.5);
    Student s2(102, 90.0);
    Student s3(103, 78.5);

    cout << "Student Details:" << endl;

    display(s1);
    cout << endl;

    display(s2);
    cout << endl;

    display(s3);
    cout << endl;

    Student::showCount();

    return 0;
}
