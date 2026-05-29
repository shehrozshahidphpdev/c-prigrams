//#include<iostream>
//using namespace std;
//int main(){
//	int arr[3][2]= {{2, -5},
//                      {4, 0},
//                      {9, 1}};
//	
//	// accessing the elements of the rows elements 
//
//			for ( int i = 0 ; i < 3 ; i++)
//
//		// accessing the elements of the columns  elements 
//
//	
//			for ( int j = 0 ; j < 2 ; j++)
//		// printing the elements of the array ;
//		
//		
//		cout << " array ["<< i << "] [" << j << "] = "<< arr [i][j] << endl;
//
//
//}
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
