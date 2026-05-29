#include<iostream>
using namespace std;
int main(){
	
	double distance;
	double  s = 0;
	double  a,b,c;
	
	cout << " enter the value of a  :";
	cin >> a;
	
	cout << " enter the value of b : ";
	cin >> b;
	
	cout << " enetr the value of c :";
	cin >> c;
	
	s = (a + b + c) / 2;
	
	distance = ( s *(s-a) * (s-b) * (s-c));
	
	cout << " distance is  : " << s;
}
