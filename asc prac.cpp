#include<iostream>
using namespace std;
int main(){
	int arr[5] { 1,2,3,4,5};
	for ( int i=0 ; i<4 ; i++){
		for ( int j=0 ; j<5 ; j++){
			if (arr[i] > arr[j]){
			int 	a = arr[i];
				arr[i] = arr[j];
				arr[j] = a;
			}
		}
		for ( int i = 0; i < 5 ; i++){
			cout << arr[i] << " "<<endl;
		}
	}
	



}

