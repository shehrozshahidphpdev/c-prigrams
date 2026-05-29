#include<iostream>
using namespace std;
int main(){
	int max,min,middle;
	
	int a = 1;
	int b = 2;
	int c = 3;
	

    max = a;
  
	if( b > max ) max = b;

	if(c > max) max = c;
	
	
	min = a;
	
	if (b< min) min = b;
	if (c<min) min = c;
	//cout << max;
	//cout << min;
	
	middle = a;
	if( b< min &&  b>min) min = b;
	if( c< min &&  c>min ) min = c;
	
	cout << max;
	
	cout << middle;
	cout << min;
	

	
}
