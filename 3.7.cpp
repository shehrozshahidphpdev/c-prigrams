#include<iostream>
using namespace std;
int main(){
	int a,b,x,y;
	a=b=x=y=0;
	b = a++;
	x = y++;
	cout << " a="<<a<< endl << " b="<< b << endl;
	cout << " x="<<x<< endl << " x="<< y << endl;
}

