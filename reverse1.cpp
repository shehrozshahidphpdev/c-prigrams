#include<iostream>
using namespace std;
int main(){
	int n,a,b,c,d,sum;
	cout<<" enter the 5 digit numbre : ";
	cin>>n;
	a = n/10000;
	n = n%10000;
	b = n/1000;
	n = n%1000;
	c = n/100;
	n = n%100;
	d = n/10;
	n = n%10;
	sum = n+d+c+b+a;

	cout<<" enter the number inyhe revrese order: "<<n<<d<<c<<b<<a;
	cout<<" the sum of the reverse order is  : "<<sum;
//	cout<<" the sum of the total number is : "<<n;
	
}

