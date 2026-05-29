#include<iostream>
using namespace std;
int power( int a,int b){
	return a^b;
}
//{
//	if( n <= 0)
//	 return 1;
//	else if ( n == 1)
//	return x;
//	else 
//	return x * power (x , n-1);
//}
int main()
{
//int power; 
	
int a,b;
cout << " enter two integers : ";
cin >>a>>b;
//power = a^b;
cout << a << "^" << b << "=" << power(a,b);
}

