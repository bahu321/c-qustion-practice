#include <iostream>
#include<cmath>
#define cube(x) (x*x*x)
using namespace std;
int main() {


    // class work of 11/08/2025



    //write a program to swap value of two integer using arthametic operator (+,-,*,/) ??
     // int a,b;
     // cout << "enter the value of a : " << endl;
     // cin >> a;
     // cout << "enter the value of b : " << endl;
     // cin >> b;
     // a = a + b;
     // b = a - b;
     // a = a - b;
     // cout << "the value of a is : " << a << endl;
     // cout << "the value of b is : " << b << endl;
     // return 0;
     // }


    //write a program to find the sum of digits??
      // int n,sum=0;
      // cout << "enter the value of n : " << endl;
      // cin >> n;
      // while (n > 0)
      //   {
      //     sum += n % 10;
      //     n /= 10;
      //   }  cout << "the sum of digits is : " << sum << endl;  
      //   return 0;
      //   }



    //write a program to find the sum of digits without using loop statement used only opperator??

      // int n, sum = 0;
      //   cout << "Enter a number: ";
      //   cin >> n;

      //   // Make positive without if
      //   n = (n < 0) * -n + (n >= 0) * n;

      //   // Unrolled short-circuit recursion style for up to 5 digits
      //   (n > 0) && ((sum += n % 10, n /= 10) || true);
      //   (n > 0) && ((sum += n % 10, n /= 10) || true);
      //   (n > 0) && ((sum += n % 10, n /= 10) || true);
      //   (n > 0) && ((sum += n % 10, n /= 10) || true);
      //   (n > 0) && ((sum += n % 10, n /= 10) || true);

      //   cout << "Sum of digits: " << sum << endl;
      // }
    







//  //write a program to find the sum of digits without using loop statement used only opperator (ternary )??
   // int n, sum = 0;
   // cout << "enter the value of n : " << endl;
   // cin >> n;
   // sum += n % 10;
   // n /= 10;
   // sum += n % 10;
   // n /= 10;
   // sum += n % 10;
   // n /= 10;
   // sum += n % 10;
   // n /= 10;
   // sum += n % 10;
   // n /= 10;
   // cout << "the sum of digits is : " << sum << endl;



  

    // write a program that convert years,weeks and days remaining from a given number of days ??
      // int days;
      // cout << "enter the number of days : " << endl;
      // cin >> days;
      // int years = days / 365;  
      // int weeks = (days % 365) / 7;
      // int remainingdays = (days % 365) % 7;
      // cout << "years : " << years << endl;
      // cout << "weeks : " << weeks << endl;
      // cout << "remaining days : " << remainingdays << endl;

      // return 0;
      // }




    //write a program to calculate euclidean distance between two points (x1,y1)(x2,y2) ??
      //  int x1,x2,y1,y2;
      //  cout << "enter the value of x1 : " << endl;
      //  cin >> x1;
      //  cout << "enter the value of y1 : " << endl;
      //    cin >> y1;
      //  cout << "enter the value of x2 : " << endl;
      //  cin >> x2;
      //  cout << "enter the value of y2 : " << endl;
      //    cin >> y2;
      //  int distance = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1)) ;
      // // int distance = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));

      //  cout << "the distance is : " << distance << endl;
      //  return 0;
      //  }



    //wrte a progrm to calculate compound interest and simple intrest ??
      //  int p,r,t;
      //  cout << "enter the value of p : " << endl;
      //  cin >> p;
      //  cout << "enter the value of r : " << endl;
      //    cin >> r;
      //  cout << "enter the value of t : " << endl;
      //  cin >> t;
      // // int simpleinterest = (p * r * t) / 100;
      //  int compoundinterest = p * pow((1 + r / 100), t) - p;  
      //  //cout << "the simple interest is : " << simpleinterest << endl;
      //  cout << "the compound interest is : " << compoundinterest << endl;
      //  return 0;
      //  }

    


    //write a program to calculate weighted of CA1 in which they take three test each testhas 10 marks where best two score obtiend is considerd and on that basic they give out of 10 obtiend marks ??
       // int t1,t2,t3;
       // cout << "enter the value of t1 : " << endl;
       // cin >> t1;
       // cout << "enter the value of t2 : " << endl;
       //   cin >> t2;
       // cout << "enter the value of t3 : " << endl;
       // cin >> t3;
       // int total = t1 + t2 + t3;
       // int besttwo = total - min(t1, min(t2, t3));
       // int outof10 = (besttwo * 10) / 20;



// c++ program to print number (entered by the us)
// int num;
//     cout << "enter the number : " << endl;
//     cin >> num;
//     cout << "the number is : " << num << endl;
//     return 0;





    //write a program to print the sum of two numbers ??
// int a,b;
//     cout << "enter the value of a : " << endl;
//     cin >> a;
//     cout << "enter the value of b : " << endl;
//     cin >> b;
//     cout << "the sum of a and b is : " << a + b << endl;
//     return 0;





  //find qutiont and remainder ??
  // int a,b;
  //   cout << "enter the value of a : " << endl;
  //   cin >> a;
  //   cout << "enter the value of b : " << endl;
  //   cin >> b;
  //   cout << "the quotient is : " << a / b << endl;
  //   cout << "the remainder is : " << a % b << endl;
  //   return 0;




  //swap two numbers withot using two variables ??
  // int a,b;
  //   cout << "enter the value of a : " << endl;
  //   cin >> a;
  //   cout << "enter the value of b : " << endl;
  //     cin >> b;
  //     a = a + b;
  //     b = a - b;
  //     a = a - b;
  //     cout << "the value of a is : " << a << endl;
  //     cout << "the value of b is : " << b << endl;
  //     return 0;




  //write a program to find the size of int,float,double,char ??  
   // cout << "size of int : " << sizeof(int) << endl;
   // cout << "size of float : " << sizeof(float) << endl;
   //  cout<< "size of double : " << sizeof(double) << endl;
   //  cout << "size of char : " << sizeof(char) << endl;
   //  return 0;





  //write a program to multiply two numbers ??
   // int a,b;
   //   cout << "enter the value of a : " << endl;
   //   cin >> a;
   //   cout << "enter the value of b : " << endl;
   //     cin >> b;
   //    cout << "the product of a and b is : " << a * b << endl;
   //    return 0;




  //find ASCII value of a character ??
   // char c;
   //   cout << "enter the character : " << endl;
   //   cin >> c;
   //   cout << "the ASCII value of "  << int(c) << endl;
   //   return 0;






//program to generate random number ??
   // int num;
   // srand(time(0));
   // num = rand() % 100;
   // cout << "the random number is : " << num << endl;
   // return 0;


// calculate the sum and average of three numbers ??
   // int a,b,c;
   //   cout << "enter the value of a : " << endl;
   //   cin >> a;
   //   cout << "enter the value of b : " << endl;
   //     cin >> b;
   //     cout << "enter the value of c : " << endl;
   //     cin >> c;
   //     cout << "the sum of a and b and c is : " << a + b + c << endl;
   //     cout << "the average of a and b and c is : " << (a + b + c) / 3 << endl;
   //     return 0;






  // convert inches into yard,feet and inches ??
//     int inches;
//     cout << "enter the value of inches : " << endl;
//     cin >> inches;
//     int yards = inches / 36;  // 1 yard = 36 inches
//     int feet = (inches % 36) / 12;  // remaining inches after yards, divided by 12
//     int remaininginches = inches % 12;  // remaining inches after feet
//     cout << "yards : " << yards << endl;
//     cout << "feet : " << feet << endl;
//     cout << "remaining inches : " << remaininginches << endl;
//     return 0;
 



//to raise any number x to power n ??
  // int x,n;
  //  cout << "enter the value of x : " << endl;
  //  cin >> x;
  //  cout << "enter the value of n : " << endl;
  //    cin >> n;
  //    cout << "the value of x raised to power n is : " << pow(x,n) << endl;

  //    return 0;




  // program add two  numbers ??
    // int a,b;
    // cout << "enter the value of a : " << endl;
    // cin >> a;
    // cout << "enter the value of b : " << endl;
    //   cin >> b;
    //   cout << "the sum of a and b is : " << a + b << endl;
    //   return 0;
  



//find the cube of a number using macros ??
   
    // int x;
    // cout << "enter the value of x : " << endl;
    // cin >> x;
    // cout << "the cube of x is : " << cube(x) << endl;
    // return 0;
  




// check the number is odd or even ??
    // int num;
    // cout << "enter the number : " << endl;
    // cin >> num;
    // if (num % 2 == 0)
    //     cout << "the number is even" << endl;
    // else
    //     cout << "the number is odd" << endl;
    // return 0;
    
  



   //to check the character is uppercase,lowercase,digit or special character  decalir the statement which typer of character??
   //   char c;
   //   cout << "enter the character : " << endl;
   //   cin >> c;
   //   if (c >= 'A' && c <= 'Z')
   //       cout << "the character is uppercase" << endl;
   //   else
   //       if (c >= 'a' && c <= 'z')
   //           cout << "the character is lowercase" << endl;
   //       else
   //           if (c >= '0' && c <= '9')
   //               cout << "the character is digit" << endl;
   //           else
   //               cout << "the character is special character" << endl;
   //   return 0;
     




    // to check the year is leap year or not ??
       // int year;
       // cout << "enter the year : " << endl;
       // cin >> year;
       // if (year % 4 == 0)
       //     cout << "the year is leap year" << endl;
       // else
       //     cout << "the year is not leap year" << endl;  
       // return 0;





    // find all roots of a quadratic equation ??
       // int a,b,c;
       // cout << "enter the value of a : " << endl;
       // cin >> a;
       // cout << "enter the value of b : " << endl;
       //   cin >> b;
       //   cout << "enter the value of c : " << endl;
       //   cin >> c;
       //   int d = b*b - 4*a*c;
       //   if (d > 0)
       //       cout << "the roots are real and different" << endl;
       //   else
       //       if (d == 0)
       //           cout << "the roots are real and same" << endl;
       //       else
       //           cout << "the roots are complex" << endl;
       //   return 0;







  //checkwheather a character is vowel or consonant ??
     // char c;
     // cout << "enter the character : " << endl;
     // cin >> c;
     // if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
     //     c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
     //     cout << "the character is vowel" << endl;
     // else
     //     cout << "the character is consonant" << endl;
     // return 0;
  




  //check the number is even or odd ??
//       int num;
//       cout << "enter the number : " << endl;
//       cin >> num;
//       if (num % 2 == 0)
//           cout << "the number is even" << endl;
//       else
//           cout << "the number is odd" << endl;
//       return 0;







//check the number prime or not ??
   // int num;
   // cout << "enter the number : " << endl;
   // cin >> num;
   // int i = 2;
   // while (i < num)
   // {
   //     if (num % i == 0)
   //     {
   //         cout << "the number is not prime" << endl;
   //         return 0;
   //     }
   //     i++;
   // }
   // cout << "the number is prime" << endl;
   // return 0;  
  



  //find factorial of number ??
     // int num;
     // cout << "enter the number : " << endl;
     // cin >> num;
     // int fact = 1;
     // for (int i = 1; i <= num; i++)
     // {
     //     fact *= i;
     // }  cout << "the factorial of number is : " << fact << endl;






  // prin any table ??
      // int num;
      // cout << "enter the number : " << endl;
      // cin >> num;
      // for (int i = 1; i <= 10; i++)
      //   {
      //       cout << num << " * " << i << " = " << num * i << endl;
          
      //   }


    // reverse a number ??
       // int num;
       // cout << "enter the number : " << endl;
       // cin >> num;
       // int rev = 0;
       // while (num > 0)
       // {
       //     rev = rev * 10 + num % 10;
       //     num /= 10;
       // }  cout << "the reverse of number is : " << rev << endl;  
       // return 0;  






  //to find number of digits in a number ??
      // int num;
      // cout << "enter the number : " << endl;
      // cin >> num;
      // int count = 0;
      // while (num > 0)
      // {
      //     count++;
      //     num /= 10;
      // }
      // cout << "the number of digits in number is : " << count << endl;
      // return 0;







    //check the given number is Armstrong number or not ??   For example, 153 is an Armstrong number because 1³ + 5³ + 3³ = 1 + 125 + 27 = 153. 
       // int num;
       // cout << "enter the number : " << endl;
       // cin >> num;
       // int temp = num;
       // int sum = 0;
       // while (temp > 0)
       // {
       //     int rem = temp % 10;
       //     sum += rem * rem * rem;
       //     temp /= 10;
       // }
       // if (sum == num)
       //     cout << "the number is Armstrong number" << endl;
       // else
       //     cout << "the number is not Armstrong number" << endl;  
       // return 0;







   //find the largest number among three numbers ??
       // int a,b,c;
       // cout << "enter the value of a : " << endl;
       // cin >> a;
       // cout << "enter the value of b : " << endl;
       //   cin >> b;
       //   cout << "enter the value of c : " << endl;
       //   cin >> c;
       //   if (a > b && a > c)
       //       cout << "the largest number is : " << a << endl;
       //   else
       //       if (b > a && b > c)
       //           cout << "the largest number is : " << b << endl;
       //       else
       //           cout << "the largest number is : " << c << endl;
       //   return 0;
  







  // check the number is plindrome or not ??
       // int num;
       // cout << "enter the number : " << endl;
       // cin >> num;
       // int temp = num;
       // int rev = 0;
       // while (temp > 0)
       // {
       //     rev = rev * 10 + temp % 10;
       //     temp /= 10;
       // }
       // if (rev == num)
       //     cout << "the number is plindrome" << endl;
       // else
       //     cout << "the number is not plindrome" << endl;
       // return 0;





    // find the hcf of two numbers ??
        // int a,b;
        // cout << "enter the value of a : " << endl;
        // cin >> a;
        // cout << "enter the value of b : " << endl;
        //   cin >> b;
        //   int hcf = 1;
        //   for (int i = 1; i <= a && i <= b; i++) {
        //       if (a % i == 0 && b % i == 0)  
        //           hcf = i;
        //       }
        //       cout << "the hcf of a and b is : " << hcf << endl;
        //       return 0;
          




    //find the lcm of two numbers ?
         // int a,b;
         // cout << "enter the value of a : " << endl;
         // cin >> a;
         // cout << "enter the value of b : " << endl;
         //   cin >> b;
         //   int lcm = (a > b) ? a : b;
         //   while (true){
         //       if (lcm % a == 0 && lcm % b == 0){
         //           cout << "the lcm of a and b is : " << lcm << endl;
         //           break;
         //       }
         //       lcm++;
         //       }
         //   return 0;
  






      // ind the squrae root of a number ??
         // int num;
         // cout << "enter the number : " << endl;
         // cin >> num;
         // cout << "the square root of number is : " << sqrt(num) << endl;
         // return 0;








     //find the cube root of a number ??
          // int num;
          // cout << "enter the number : " << endl;
          // cin >> num;
          // cout << "the cube root of number is : " << cbrt(num) << endl;
          // return 0;


        // find the sum of digits of a number ??
            // int num,sum;
            // cout << "enter the number : " << endl;
            // cin >> num;
            // sum =(num /10000) + ((num /1000) % 10) + ((num /100) % 10) + ((num /10) % 10) + (num % 10); 
            // cout << "the sum of digits of number is : " << sum << endl;
            // return 0;





        // find the power of the number ??
         int num,power;
         cout << "enter the number : " << endl;  
         cin >> num;
         cout << "enter the power : " << endl;
         cin >> power;
         cout << "the power of the number is : " << pow(num,power) << endl;  
         return 0;  




}



     




  
