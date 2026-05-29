#include<iostream>
using namespace std;
int main(){
	int numbers[2][3];
	
	// input the number pf the elements of the array from the user 
	
	for ( int i = 0  ; i< 2 ; i++)
		for ( int j = 0  ; j< 3 ; j++)
cout << numbers[i][j];

// print the number pf the elements of the array

	for ( int i = 0  ; i< 2 ; i++)
		for ( int j = 0  ; j< 3 ; j++)
		cout << " numbers [" << i << "][" << j << "]  =" << numbers[i][j] << endl; 
}
