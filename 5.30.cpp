#include<iostream>
using namespace std;
int main(){
float kilograms , pound ;
int n;
cout << " 1 for kilogram to pound ";
cout << " 2 for pound  to kilogram"<<endl;
cout << " enter your choice  :";
cin >> n ;
switch(n){
	case 1:
		cout << " enter weight in kilograms : ";
		cin >> kilograms ;
		pound = kilograms * 2.20462;
		cout << " the weight in pounds  is : " <<pound<<endl ;
		break;
	case 2:
		cout << " enter weight in pounds  : ";
		cin >> kilograms ;
		kilograms= pound * 0.45359;
		cout << " the weight in kilograms  is : " <<kilograms<<endl ;
		break; 
	default :
		cout << " invalid choice : ";
}
}

