#include<bits/stdc++.h>
using namespace std;

class Employee
{
private:
    int idNo;
    float monthlySalary;
    string department;
    string name;

public:
    void getinfo()
    {
        cout << "Enter ID No: ";
        cin >> idNo;

        cout << "Enter Monthly Salary: ";
        cin >> monthlySalary;

        // Remove newline character
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Department: ";
        getline(cin, department);
    }

    void displayInfo()
    {
        float annualSalary = monthlySalary * 12;
        float tax = annualSalary * 0.15;
        float netAnnualSalary = annualSalary - tax;

        cout << left
             << setw(10) << idNo
             << setw(20) << name
             << setw(18) << monthlySalary
             << setw(20) << department
             << setw(18) << annualSalary
             << setw(18) << tax
             << setw(18) << netAnnualSalary
             << endl;
    }
};

int main()
{
    Employee e[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "\nEnter details of Employee " << i + 1 << endl;
        e[i].getinfo();
    }

    cout << "\n\nEmployee Details\n";

    cout << left
         << setw(10) << "ID"
         << setw(20) << "Name"
         << setw(18) << "Monthly Salary"
         << setw(20) << "Department"
         << setw(18) << "Annual Salary"
         << setw(18) << "15% Tax"
         << setw(18) << "Net Salary"
         << endl;

    cout << "--------------------------------------------------------------------------------------------------------------"
         << endl;

    for (int i = 0; i < 3; i++)
    {
        e[i].displayInfo();
    }

    return 0;
}