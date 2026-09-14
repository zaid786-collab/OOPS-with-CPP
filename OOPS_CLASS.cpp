#include<bits/stdc++.h>
using namespace std;

class Box {
    friend double volume(const Box&);

public:
    Box(double l,double w,double h) 
        : length{l},width{w},height{h} {}
private:
    double length,width,height;
};

double volume(const Box& b) {
    return b.length*b.width*b.height;
}

// class Student {
// public:
//       static string college;
//       static void showCollege(){
//         cout << college;
//       }
// };

// int main() {
//   string Student::college = "ABC Institute";
//   Student::showCollege();
//   return 0;
// }