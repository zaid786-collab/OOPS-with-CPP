#include<iostream>
using namespace std;

class Plan {
public:
    virtual int fee () { return 100;}
};

class Premium : public Plan {
public:
    int fee () override { return 250;}
};

int main () {
    Plan a; Premium b;
    Plan* p = &a;
    cout << p->fee() << " ";
    p = &b;
    cout << p->fee() << " ";
}