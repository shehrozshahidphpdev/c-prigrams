#include<iostream>
using namespace std;
int main(){
	
	int a ,b;
	cout << " enter the values of the a and b";
	cin >> a>> b;
	if (! ( a ^ b )){
		cout <<" yes a is equal to b";
	}
	else {
		cout << " a is not equals to b";
	}
}
