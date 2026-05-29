#include<iostream>
using namespace std;
int main(){
	int n = 5;
	int a  = 5;
	int b=  4 ;
	int c = 3;
	int d = 2 ;
	int e = 1;
	for ( int i = 0 ;  i < n ; i++){
	{
		cout << "         ";
	}
	{
		cout << "5";
	}
	for ( int j = 1 ; j < a - i - 1  ; j++)
	if ( i == 0 || j == 0 )
	{
		cout << " ";
	}
	else 
	 cout <<" 4" ;
	 
	cout << endl;
	for ( int l = 1 ; l <= n - i - 1 ; l++  )
	{
		cout << "     ";
	}
	{
		cout << "3";
	}
	cout << endl;
     for  ( int k = 1 ; k <= n - i ; k++ )
     {
     	cout << "         ";
	 }
	 {
	 	cout << "2";
	 }
	 cout << endl;
	 
}
}
         

