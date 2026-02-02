#include <iostream>
using namespace std;
int main() {
     // write a program that convert years,weeks and days remaining from a given number of days ??
      int days;
      cout << "enter the number of days : " << endl;
      cin >> days;
      int years = days / 365;  
      int weeks = (days % 365) / 7;
      int remainingdays = (days % 365) % 7;
      cout << "years : " << years << endl;
      cout << "weeks : " << weeks << endl;
      cout << "remaining days : " << remainingdays << endl;

      return 0;
      }
   