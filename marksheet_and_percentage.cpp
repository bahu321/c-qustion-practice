#include <iostream>
using namespace std;
int main() {
    
//make a maqrksheet of 5 subject and calculate the percentage of the student
  
int m1,m2,m3,m4,m5;
  cout << "enter the marks math subject : "<<"\n" ;
  cin >> m1 ;
    cout << "enter the marks science subject : "<<"\n" ;
  cin >> m2;
  cout << "enter the marks english subject : "<<"\n" ;
  cin >> m3;
  cout << "enter the marks hindi subject : "<<"\n" ;
  cin >> m4;
  cout << "enter the marks sanskrit subject : "<<"\n" ;
  cin >> m5;
  int total = m1 + m2 + m3 + m4 + m5;
  int percentage = (total * 100) / 500;
  cout << "the percentage of the student is : " << percentage << endl;
return 0;
}