#include<iostream>
#include<cmath>
using namespace std;
int main(){

double s,area ,a,b,c;
cout << " enter a : " ;
cin >> a;
cout << " enter b : ";
cin >> b;
cout << " enter c : " ;
cin >> c;

 s = (a+b+c)/2;
 area  = sqrt (s*(s-a)*(s-b)*(s-c));

cout << " the area  of the triangle is : "<< area << endl;
}

