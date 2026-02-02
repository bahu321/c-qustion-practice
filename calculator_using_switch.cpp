#include <iostream>
using namespace std;
int main() {
    
// make an calculator using switch case and arthmetic operator ??
   int a,b;
   char op;
   cout << "enter the value of a : " << endl;
   cin >> a;
   cout << "enter the value of b : " << endl;
   cin >> b;
   cout << "enter the operator : " << endl;
   cin >> op;
   switch (op)
     {
       case '+':
       cout << "the sum is : " << a + b << endl;
       break;  //break is used to exit from the switch case
     
   case '-':

       cout << "the difference is : " << a - b << endl;
       break;
       case '*':
       cout << "the product is : " << a * b << endl;
       break;
         case '/':
       cout << "the quotient is : " << a / b << endl;
       break;
             case '%':
       cout << "the remainder is : " << a % b << endl;
       break;
                default:
       cout << "invalid operator" << endl;
       break; }
                  
       cout << "the end of the program" << endl;
    return 0;
}