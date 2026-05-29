#include<iostream>
using namespace std;
int main(){
	int a = 1;
	int b = 1;
	int c = 0;
	cout<<a<<"  ,  "<<b<<"  ,  ";
	for( int t = 1; t<=15;t++){
		c = a+b;
		cout<<c<< "  ,  ";
	
	a = b;
	b = c;
	
}
	
}
