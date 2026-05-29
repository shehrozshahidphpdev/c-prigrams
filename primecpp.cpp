#include<iostream>
using namespace std;
int main(){
	int num,count = 0;
	cout << "Enter number :";
	cin >> num;
	for( int i = 1 ; i<=num ; i++){
		if (num%i == 0) {
//			count++;
	cout << "ok";
		}
}
	if (count == 2 ) {
		cout << num << "is a prime number ";
	} else {
		cout << num << "is mnot prime number";
	}
           
//	cout<<" the prime numbers between  << lower << 'and ' << upper << 'are : ' ";
	
}

