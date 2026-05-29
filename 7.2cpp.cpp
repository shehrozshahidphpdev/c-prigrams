#include<iostream>
using namespace std;
int main(){
	int arr[5],i;
	for ( int i = 0 ; i< 5 ; i++ ){
		cout << " enter an integer : ";
		cin >> arr[i]; 
	}
	cout << " thre values in the arrays are the :  \n" ;
	for ( int i = 0 ; i < 5 ; i++)
	  cout << arr [i] << endl
	  ;
}
