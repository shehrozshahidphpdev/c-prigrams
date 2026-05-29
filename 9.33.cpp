#include<iostream>
using namespace std;

int add (int num1, int  num2){
	return num1+num2;
}
int multiply  (int num1,int num2){
	return num1*num2;
}
int mod ( int num1,int num2){
	return num1%num2;
}
int main(){
	
	cout << " press A for addition , press M for multiply , press D for division : /n";
	cin >> operator;
	
	cout << " enter the number  1 : ";
	cin >> num1;
	cout << " enter the number  2 : ";
	cin >> num2;
	
	switch(operator ){
	
	case 'A':
	cout << " the sum is : "<<add(num1, num2);
	break;
	case 'M':
	cout << " the multiply is  : "<<multiply(num1, num2);
	break;
	case 'D':
	cout << " the modulus is : "<<mod(num1, num2);
    }
     return 0;
    }




