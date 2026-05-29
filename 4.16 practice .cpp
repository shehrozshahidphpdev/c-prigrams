#include<iostream>
using namespace std;
int main(){
int a,b,c,d,sum,product,average;

cout << " enter 1 integer : ";
cin >> a;
cout << " enter 2 integer : ";
cin >> b;
cout << " enter 3 integer : ";
cin >> c;
cout << " enter 4 integer : ";
cin >> d;

sum = a+b+c+d;
product = a*b*c*d;
average = sum /4.0;

cout << " sum is = "<<sum << endl;
cout << " product is = "<<product << endl;
cout << " average is = "<<average << endl;
}

