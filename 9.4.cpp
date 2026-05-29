#include<iostream>
using namespace std;
	void value (int);
	int main()
{	
		int x ;
	cout << " enter a integer : ";
	cin >> x;
	value (x);
	
}
	void value ( int x){
		int p,d;
		p = x-1;
		d = x+1;
		cout << " the value of the successor is : "<<p<<endl;
		cout << " the  value of the duccessor is : "<<d<<endl;
	}
