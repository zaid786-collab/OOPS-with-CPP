#include<iostream>
using namespace std;
class Base {
public:
  Base() { cout << "B"; }
  ~Base() { cout << "b"; }
};
class Part {
public:
  Part() { cout << "P";}
  ~Part() { cout << "p";}
};
class Device : public Base {
  Part part;
public:
  Device() {cout << "D";}
  ~Device() {cout << "d";}
};
int main() {
  Device d;
  return 0;
}

// Constructor call  : Parent to Child
// Destructor Call : Child to Parent