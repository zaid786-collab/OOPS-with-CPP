#include<iostream>
using namespace std;
class Person {
	protected:
	  int age;
	public:
	  Person(int a) : age(a) {}
	};
	
	class Student : public Person {
	  int roll;
	public:
	  Student(int a,int r) : Person(a), roll(r) {}
	  void show() { cout << age << " " << roll; }
	};
	
	int main() {
	  Student s(19,21);
	  s.show();
	  return 0;
}