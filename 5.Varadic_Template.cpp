#include<bits/stdc++.h>
using namespace std;

void print () {
    cout << endl;
}

template<typename T, typename... Args>
void print(T first,Args... rest){
    cout << first << " ";
    print(rest...);
}

int main () {
    print(10,20.5,"C++");
    return 0;
}