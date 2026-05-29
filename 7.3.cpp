#include<iostream>
using namespace std;
int main(){
	int arr[5],i, sum = 0;
	float avg;
	for ( int i = 0 ; i < 5; i++)
	{
		cout << " enter value : ";
		cin >>arr[i];		
	}
	for ( int j = 0 ; j < 5 ; j++)
	sum =  sum + arr[i];
	avg = sum / 5;
	{
		cout << " the  sum  of the values is : "  ;
	} 
	cout << sum << endl;
	{
		cout << " the avg of the values is : " ;
	}
	
	cout << avg << endl;
}
