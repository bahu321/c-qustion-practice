#include <iostream>
using namespace std;
int main() {
    //write a program to find the sum of digits??
      int n,sum=0;
      cout << "enter the value of n : " << endl;
      cin >> n;
      while (n > 0)
        {
          sum += n % 10;
          n /= 10;
        }  cout << "the sum of digits is : " << sum << endl; 
    return 0;
}