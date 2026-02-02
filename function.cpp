// date :-30/07/25 leacture no.05

#include <iostream>
 using namespace std;
  //  void printhello(){
  //    cout << "hello world" << endl;
    
  //  }
  //  int main(){
  //    printhello();
  //    return 0;
  //    //cout << "the end of the program" << endl;
  //  }



  
#include <iostream>
 using namespace std;

// sum of two numbers using function
// int sum (int a, int b){
//   int c = a + b;
//   return c;
// }
// int main(){
//   int a,b;
//   cout << "enter the value of a : " << endl;
//   cin >> a;
//     cout << "enter the value of b : " << endl;
//     cin >> b;
//     int c = sum(a,b);
//     cout << "the sum is : " << c << endl;
//     return 0;
// }




//calculte the minimum value of two numbers using function

// int minoftwo(int a, int b){   //parameter
//   if (a < b){
//     return a;
//   }else{
//     return b;
//   }
// }

// int main (){
//   cout<<"min ="<<minoftwo(10,20)<<endl;      //argument
// }






//calculate sum of number from 1 to n using function
// int sumN(int n){
//   int sum = 0;
//   for (int i = 1; i <= n; i++){
//     sum += i;
//   }
//   return sum;
// }

// int main(){
//   cout << sumN (5)<<endl;
//   cout << sumN(10)<<endl;
  
// }


//calculate N factorial using function

//  int factorial(int n){
//    int fact = 1;
//    for (int i = 1; i <= n; i++){
//      fact *= i;
//    }
//    return fact;
//  }
// int main(){
//   cout << factorial(5)<<endl;  
//   cout << factorial(10)<<endl;  
//   return 0;
// }





// write a program to print the table of a number using function
#include <iostream>
using namespace std;

  // void table(int n) {
  //   for (int i = 1; i <= 10; i++){
  //     cout << n << " * " << i << " = " << n * i << endl;
  //   }
  //   cout<< " the table is : " << endl;
  // }
  // int main () {
  //   table(5);
  //   //return 0;
  // }






  // calculate the power of a number using function
// int power(int a, int b) {
 //   int result = 1;
 //   for (int i = 1; i <= b; i++){
 //     result *= a;
 //   }  
 //   return result;
 // }
 // int main (){
 //   cout << power(2,3)<<endl;
 //   cout << power(5,3)<<endl;
 // }






// calculate sum of digits of a number using function
//  int sumofdigits(int n) {
//    int sum = 0;
//    while (n > 0){
//      sum += n % 10;
//      n /= 10;
//    }
//    return sum;
//  }
//  int main () {
//    cout << sumofdigits(1234)<<endl;
//    cout << sumofdigits(5678)<<endl;

//     return 0;
//  }






//caalculate nCr binomial coefficient for n&r using function
//  int factorial(int n) {
//    int fact = 1;
//    for (int i = 1; i <= n; i++){
//      fact *= i;
//    }
//    return fact;
//  }
// int main (){
//   int n,r;
//   cout << "enter the value of n : " << endl;
//   cin >> n;
//   cout << "enter the value of r : " << endl;
//   cin >> r;
//   int nCr = factorial(n) / (factorial(r) * factorial(n - r));
//   cout << "the value of nCr is : " << nCr << endl;
//   return 0;
// }






// convrt binary to decimal using function
//  int binarytodecimal(int n) {
//    int decimal = 0;
//    int base = 1;
//    while (n > 0)
//      {
//        int lastdigit = n % 10;
//        decimal += lastdigit * base;
//        base *= 2;
//        n /= 10;
//        }
//    return decimal;
//    }
//  int main (){
//    cout << binarytodecimal(101110)<<endl;
//    cout << binarytodecimal(1111)<<endl;
//    return 0;
//  }





 // convert decimal to binary using function

    int decimaltobinary(int n){
      int binary = 0;
      int base = 1;
      while (n > 0){
        int lastdigit = n % 2;
        binary += lastdigit * base;
        base *= 10;
        n /= 2;
      }
      return binary;
    }
 int main(){
  cout << decimaltobinary(10)<<endl;
    cout << decimaltobinary(15)<<endl;
 }

