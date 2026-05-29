#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout << "Enter a number: ";
	cin >> c;
	a = c/100;
	c = c%100;
	b = c/10;
	c = c%10;
	
	cout <<c << b << a;
}

