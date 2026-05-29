#include<iostream>
using namespace std;
int main(){
	int num;
	
	cout<<" enter a number : ";
	cin>>num;
	
	if (num != 0) {
	cout << (num%2 == 0 ? "number is even" : "number is odd");	
	} 
	else {
		cout << "Enter Valid Number!";
	}
}
 
