// Opearator Overloding : 

// The + operator when used with values of type int, returns their sum. However, when used with objects of a user-defined type, it is an error.

// In this case, we can define the behaviour of + operator to work with objects as well.

// This concept of defining operators to work with objects and structure variables is known as operator overloding.

// Syntax for c++ operator overloding : The synatx for overloding an operator is similar to that of function with the addition of the "opeartor" keyword followed by the operator symbol.

// returnType operator symbol (arguments) {
    //statements
// }

#include<iostream>
using namespace std;

class complex {
 float real, image;
 
public:
  complex() : real(0) , image(0) {}
  
  complex(float ri, float im) : real(ri), image(im) {}
  
  // overlaod the + operator : 
  friend complex operator + (const complex& obj1, const complex& obj2) {
    complex temp;
    temp.real = obj1.real + obj2.real;
    temp.image = obj1.image + obj2.image;
    return temp;
  }
    
  void display() { 
    if(image < 0) cout << "Output complex number : " << real << image << "i\n";
    
    else cout << "Output complex number : " << real << " + " << image << "i\n"; 
  }
  
};

int main() {
  complex c1(1.0f,2.0f);
  complex c2(2.5f,3.4f);
  
  complex result = c1+c2;
  
  result.display();
  
  return 0;

}