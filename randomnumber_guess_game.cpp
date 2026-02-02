#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
     srand((0));
     int randomnumber = rand() % 100 + 1;
     int guess;
      
     cout << "guess the number between one and two digit : " << endl;
     cin >> guess;
       while (guess != randomnumber)
           {
               if (guess < randomnumber)
                 {
                   cout << "too low" << endl;
                 }
                 else
                 {
                   cout << "too high" << endl;
                 }
                 cout << "guess the number between one and two digit : " << endl;
                 cin >> guess;
               }
               cout << "congratulations you guessed the correct number" << endl;    
               
          }
    