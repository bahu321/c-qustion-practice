#include <iostream>
using namespace std;
int main() {
  //develop a calculator program that performs basic arithmetic operations (addition, subtraction, multiplication, division) allow the user to input two numbers and choose an operation to perform
     int a,b;
     char op;
     cout << "enter the value of a : " << endl;
     cin >> a;
     cout << "enter the value of b : " << endl;
       cin >> b;
     cout << "enter the operator : " << endl;
     cin >> op;
     switch (op){
       case '+':
       cout << "the sum is : " << a + b << endl;
       break;
       case '-':
       cout << "the difference is : " << a - b << endl;
       break;
       case '*':
       cout << "the product is : " << a * b << endl;
       break;
       case '/':
       cout << "the quotient is : " << a / b << endl;
       break;
       default:
       cout << "invalid operator" << endl;
       break;
       }
       cout << "the end of the program" << endl;
     
    return 0;
}