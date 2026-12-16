#include<bits/stdc++.h>
using namespace std;

class Account {
    int balance = 1000;
protected:
    int bonus = 100;
public:
    int getbalance() {return balance;}
};

class Savings : public Account {
public:
    int total () {
        return getbalance() + bonus;
    }
};

int main () {
    Savings s;
    cout << s.total();
    return 0;
}