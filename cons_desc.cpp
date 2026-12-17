#include<iostream>
	using namespace std;
	
	class Base {
	public:
	    virtual int get () { return 1;}
	};
	
	class Premium : public Base {
	public:
	    int get() override { return 7;}
	};
	void byvalue(Base b) { cout << b.get();}
	void byRed(Base& b) { cout << b.get(); }
	int main () {
	    Premium d;
	    byvalue(d);
	    cout << " ";
	    byRed(d);
	}