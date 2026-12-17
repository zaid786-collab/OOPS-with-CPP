#include<iostream>
	using namespace std;
	class A {
	public:
	  int x = 2;
	};
	class B : public A {
	public:
	  int twice() { return x*2; }
	};
	class C : public B {
	public:
	  int total() { return twice() + x; }
	};
	
	int main() {
	  C c;
	  cout << c.total();
	  return 0;
}