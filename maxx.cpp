#include<iostream>
using namespace std;
int main(){
	int max,min;
	
	int a = 5;
	int b = 7;
	int c = 2;
	

    max = a;
  
	if( b > max ) max = b;

	if(c > max) max = c;
	
	
	min = a;
	
	if (b< min) min = b;
	if (c<min) min = c;
	cout << max;
	cout << min;

	
}
