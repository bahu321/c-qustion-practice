#include <iostream>
using namespace std;


int main() {
    //question pattern
    // print 1234 in square pattern
//   for ( int i=1; i<=4; i++) {
//     for (int j=1; j<=4; j++) {
//       cout << j;
//     }
//      cout << endl;
//   }
//   cout << "\n";
//     return 0;
// }




// print * in square pattern
  
//   for ( int i=1; i<=4; i++) {
//     for (int j=1; j<=4; j++) {
//       cout << "*";
//     } cout << endl;
//   }
//   cout << "\n";
// }










 // print abcd in square pattern
//   int n = 4;
//   for ( int i=0; i<n; i++)  {//outer strat => line start
//     char ch = 'a';
//     for (int j=0; j<n; j++) {// inner strat => line start
//       cout << ch;
//       ch = ch + 1; // 97 + 1 = 98=> b
//     }
//     cout << endl;
//   }
//     cout << "\n";
// }











// print in square pattern of 123456789  it should be like this that 1st row contain 123 2nd row contain 456 3rd row contain 789
  
// int  t=3;
//   int num = 1;
//   for ( int i=0; i<t; i++) {
//     for (int j=0; j<t; j++) {
//       cout << num << " ";
//       num++;
//     } cout << endl;
//   }
// cout << "after pattern : " << num << endl; // 10
// }
















// print in square pattern of ABCDEFGHI  it should be like this that 1st row contain ABC 2nd row contain DEF 3rd row contain GHI
//   int  N=3;
//   char CH = 'A';
//   for ( int i=0; i<N; i++) {
//     for (int j=0; j<N; j++) {
//       cout << CH << " ";
//       CH++;
//     } cout << endl;
//   }
//   cout << "after pattern : " << CH << endl; // J */
// }








// PRINT  * IN TRIANGLE PATTERN 
// int n=4;
//   int i;
//   for(i=0; i<n; i++) {
//     for (int j=0; j<=i; j++) {
//       cout << "*";
//     } cout << endl;
//   }
// }





// PRINT TRIANGLE PATTERN  FOR NUMBER 123456789  IT SHOULD BE LIKE THIS THAT 1ST ROW CONTAIN 1 2ND ROW CONTAIN 22 3RD ROW CONTAIN 333 4TH ROW CONTAIN 4444
  
//   int t =5;
//  int i ;
//   for(i=0; i<t; i++) {
//     for (int j=1; j<=i; j++) {
//       cout << i;
//     } cout << endl;
//   }
// }









 // PRINT TRIANGLE PATTERN  FOR alphabet ABCDEFGH  IT SHOULD BE LIKE THIS THAT 1ST ROW CONTAIN A 2ND ROW CONTAIN BB 3RD ROW CONTAIN CCC 4TH ROW CONTAIN DDDD
//     int T =5;
//     int i;
//    char ch = 'A';
//     for(i=0; i<T; i++) {
//       for (int j=1; j<=i; j++) {
//         cout <<( char)( i+64)<<" ";
//       }cout <<endl;
//     }
// }









// print triangle pattern for number 123456789  it should be like this that 1st row contain 1 2nd row contain 23 3rd row contain 456 4th row

//   int n=34;
//   int i;
//   for ( i=0; i<n; i++) {
//     for (int j=0; j<=i; j++) {
//       cout << j+1 << " ";
//     } cout << endl;
//   }
// }





// print  reverse triangle pattern for number 123456789  it should be like this that 1st row contain 1 2nd row contain 21 3rd row contain 321 4th row
//   int n=4;
//   int i;
//   for ( i=0; i<n; i++) {
//     for (int j=i+1; j>0; j--) {
//       cout << j << " ";
//     } cout<< endl;
//   }
// }








// floyd's triangle
//   int n=4;
//   int i;
//   int num = 1; 
//   for ( i=0; i<n; i++){
//     for (int j=0; j<=i; j++) {
//       cout << num << " ";
//       num++;
//     } cout << endl;
//   }
// }








//print alphabet in floyd's triangle
//   int n=4;
//   char ch ='A';
//   for (int i=0; i<n; i++) {
//     for (int j=0; j<=i; j++) {
//       cout << ch << " ";
//       ch++;
//     } cout <<endl;
//   }
// }







// inverted triangle pattern revverse numbers n=4
 int n=4;
 int num=1;
 
  for ( int i=0; i<n; i++){
    
      for (int j=0; j<i; j++) {//for space
        cout  << " ";
      }
      for (int j=0; j<n-i; j++) {//for numbers
        cout << (i+1) ; 
      } cout<< endl;
    
  }
}