#include<iostream>
using namespace std;
int main(){
	int arr[5] {19,17,45,1,9};
	for ( int i=0 ; i<4 ; i++){
		for ( int j=i ; j<5 ; j++){
			if (arr[i] > arr[j])
			{
			    int a = arr[i];
				arr[i] = arr[j];
				arr[j] = a;
			}
		}
		}
		for ( int i = 0; i < 5 ; i++)
		{
			cout << arr[i] << " ";
		}
}

