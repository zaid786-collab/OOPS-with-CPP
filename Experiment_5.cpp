#include <bits/stdc++.h>
using namespace std;

class Bank {
private:
    string name;
    float balance;
    int accno;
    int pass = 1234;

public:
    void input(string name, float balance, int accno) {
        this->name = name;
        this->balance = balance;
        this->accno = accno;
    }

    void display(int accno, int pass) {
        if (this->accno == accno && this->pass == pass) {
            cout << "Account Holder: " << name << endl;
            cout << "Balance: " << balance << endl;
        }
        else {
            cout << "Wrong account number or password" << endl;
        }
    }

    void withdraw(int accno, int pass, float amount) {
        if (this->accno == accno && this->pass == pass) {

            if (amount <= 0) {
                cout << "Invalid withdrawal amount" << endl;
            }
            else if (amount > balance) {
                cout << "Insufficient balance" << endl;
            }
            else {
                balance -= amount;

                cout << "Withdrawal successful!" << endl;
                cout << "Withdrawn Amount: " << amount << endl;
                cout << "Remaining Balance: " << balance << endl;
            }
        }
        else {
            cout << "Wrong account number or password" << endl;
        }
    }
};

int main() {
    Bank b;

    b.input("Zaid", 453726.37, 233456);

    b.display(233456, 1234);

    float amount;
    cout << "\nEnter amount to withdraw: ";
    cin >> amount;

    b.withdraw(233456, 1234, amount);

    return 0;
}