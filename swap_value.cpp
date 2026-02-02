#include <iostream>
using namespace std;
int main() {
   //  write a program to swap value of two integer using arthametic operator (+,-,*,/) ??
     int a,b;
     cout << "enter the value of a : " << endl;
     cin >> a;
      cout << "enter the value of b : " << endl;
     cin >> b;
     a = a + b;
     b = a - b;
     a = a - b;
     cout << "the value of a is : " << a << endl;
     cout << "the value of b is : " << b << endl;
     

    return 0;
}