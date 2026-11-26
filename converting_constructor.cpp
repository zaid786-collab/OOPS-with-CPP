#include<iostream>
using namespace std;

class Time {
  int hours; int mins;
  public:
  // Default Constructor : 
  Time() : hours(0), mins(0) { }
    
    // Converting Constructor : 
    Time(int total_min) {
      hours = total_min / 60;
      mins = total_min % 60;
    }
    
    void display () { 
      cout << hours <<"hrs and " << mins << " mins\n ";  
    }
};

int main() {
  int duration = 95;
  Time t1 = duration;
  t1.display();  // Implicit Conversion using initilization
  
  Time t2;
  t2 = 130;
  
  t2.display(); // Implicit Conversion during assignment
  
  return 0;
}