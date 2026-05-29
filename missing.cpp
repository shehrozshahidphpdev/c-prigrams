#include<iostream>
using namespace std;
int main(){
	int i;
	int total ;
	int arr[4] {1,2,4,5};
	for( int i=0 ; i<4 ; i++){
		total = arr+i;
	}
	cout << total;

}

