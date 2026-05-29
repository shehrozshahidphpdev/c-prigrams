#include<iostream>
using namespace std;
const int size = 10;
int arr[size];
int main(){
	cout << " enter " << size << " integers  " ;
	for ( int i = 0 ; i<size ; i++){
	  cin >>  arr[i];
	}
	// finding the largest element in thr array ;
	
    int largest = arr[0],arr[1],arr[2];
    	for ( int i = 0 ; i<size ; i++){
    		if ( arr[i] > largest )
    		largest = arr[i];
		}
		cout << " the largest element in the array is  : "<<largest<<endl;


}

