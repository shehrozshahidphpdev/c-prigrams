#include<iostream>
using namespace std;
int sum;
int calculatesum(int num1 , int num2)
 {
	return num1 + num2 ;
}

int main(){
	int num1 , num2 ;
	cout << " enter the value of the num 1 : ";
	cin >> num1 ;
	cout << " enter the value of the num 2 : ";
	cin >> num2;
	 sum = calculatesum(num1 , num2 );
	cout << " the sum of the num 1 and sum 1 is " << sum << endl;
	
	
	
}

