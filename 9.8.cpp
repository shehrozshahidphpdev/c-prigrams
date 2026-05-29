#include<iostream>
using namespace std;
void area( float s)
{
	float a ;
	a = s*s;
	cout << " area =" << a << endl;
}
void perimeter ( float s)
{
	
	float p ;
p = s*4;
cout << " perimeter = " << p << endl;
cin >> p;
}

int main(){
	
float side;	
cout << " enter the length of the side : ";
cin >> side ;
area ( side);
perimeter (side);
}

