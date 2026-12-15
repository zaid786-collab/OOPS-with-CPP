#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamic allocation of array of objects
    Student *ptr = new Student[n];

    cout << "\nEnter Student Details:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        ptr[i].getData();
    }

    cout << "\nDisplaying Student Records:\n";

    // Accessing objects using pointer
    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1;
        ptr[i].display();
    }

    // Creating a pointer to a single object
    Student *p = new Student;

    cout << "\nEnter Details of Another Student:\n";
    p->getData();

    cout << "\nDetails of Another Student:\n";
    p->display();

    // Releasing dynamically allocated memory
    delete[] ptr;
    delete p;

    return 0;
}
