#include<iostream>
using namespace std;
int main(){
int a , b , temp;

cout << " enter num 1 : "<<endl;
cin >> a;
cout << " enter num 2 : "<<endl;
cin >> b;

cout << " you entered the numbers as " <<a << " and "<< b<<endl;

temp =a ;
a = b;
b = temp;

cout << " the values after swapping is " << a << "and " << b ;
}

