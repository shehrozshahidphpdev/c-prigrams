#include<iostream>
using namespace std;
int product;
int calculateproduct( int num1 , int num2){
	return num1 * num2;
}
int main(){
	int num1 , num2;
	cout << " enter the value of the num 1 ";
	cin >> num1;
	cout << " enter the value of the num 2 ";
	cin >> num2;
	product = calculateproduct ( num1 , num2 );
	cout << " the product of the num 1 and the num2 is the : "<<product;

}

