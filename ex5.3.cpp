#include<iostream>
using namespace std;
int main(){

int a,b,c;
cout << " enter three numbers ";
cin >> a>>b>>c;
if (a != 0){
	if (b%a == 0 && c%a == 0){
		cout << " yes its a common divisor of b and c";
	}
	else {
		cout << " no its not a common divisor of b and c";
	}
}
 else {
	cout << "first number is not be zero ";
}
}

