#include<iostream>
using namespace std ;
int main(){
	int a,b,n;
	cout<<" enter the thrre digit number : ";
	cin>>n;
	a = n/100;
	n = n%100;
	b = n/10;
	n = n%10;
	cout<<" the value in the reverse order is : "<<n<<b<<a;
	
	
	
}
