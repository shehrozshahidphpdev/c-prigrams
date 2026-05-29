#include<iostream>
using namespace std;
int main(){
	int a,b,c,d;
	
	cout << " enter four numbeers : ";
	cin >> d;
	a = d/1000;
	d = d%1000;
	b = d/100;
	d = d%100;
	c = d/10;
	d = d%10;
	
	cout << "the number in the reverse order is  : "<<d<<c<<b<<a; 
	}
