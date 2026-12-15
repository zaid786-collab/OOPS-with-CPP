#include <iostream>
#include <memory>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
        cout << "Student Object Created: " << name << endl;
    }
    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }

    ~Student()
    {
        cout << "Student Object Destroyed: " << name << endl;
    }
};

int main()
{
    // Using unique_ptr
    cout << "\n--- Unique Pointer ---\n";

    unique_ptr<Student> p1 =
        make_unique<Student>(101, "Rahul");

    p1->display();

    // Using shared_ptr
    cout << "\n--- Shared Pointer ---\n";

    shared_ptr<Student> p2 =
        make_shared<Student>(102, "Amit");

    cout << "Reference Count: " << p2.use_count() << endl;

    {
        shared_ptr<Student> p3 = p2;

        cout << "\nAfter sharing ownership:\n";
        cout << "Reference Count: " << p2.use_count() << endl;

        p3->display();
    }

    cout << "\nAfter p3 goes out of scope:\n";
    cout << "Reference Count: " << p2.use_count() << endl;

    cout << "\nProgram Ended.\n";

    return 0;
}
