#include<iostream>
using namespace std;
int main(){
//	int a = 1;
//	int b = 2;
//	int n = 3;
int n,a,b;
cout << " enter thrree numbers  :";
cin >> n;	
	a = n/100;
	n = n%100;
	b = n/10;
	n = n%10;
	
	cout << " the number in the reverse order  is : "<<n<<a<<b;
	
	
}
