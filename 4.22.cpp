#include<iostream>
using namespace std;
int main(){
	int x,y;
	cout << " enter two numbers : ";
	cin >> x>> y;
	 
	cout << " you entered the numbers " << x<< "and "<<y<<endl;
	x = x+y;
	y = x-y;
	x = x-y;
	
	cout << " the values after swapping is "<<x<< " and "<<y;
	



}

