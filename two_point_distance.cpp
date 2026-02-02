#include <iostream>
#include<cmath>
using namespace std;
int main() {
        //write a program to calculate euclidean distance between two points (x1,y1)(x2,y2) ??
       int x1,x2,y1,y2;
       cout << "enter the value of x1 : " << endl;
       cin >> x1;
       cout << "enter the value of y1 : " << endl;
         cin >> y1;
       cout << "enter the value of x2 : " << endl;
       cin >> x2;
       cout << "enter the value of y2 : " << endl;
         cin >> y2;
       int distance = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1)) ;
      // int distance = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));

       cout << "the distance is : " << distance << endl;
       return 0;
    
    return 0;
}