#include<iostream>
using namespace std;
int main(){
	int target = 3;
	int arr[] = {1 ,2 , 4 , 5, 6, 3, 9 ,10};
	
	for(int i=0 ; i<8 ; i++){
		if(arr[i] == target){
           target = arr[i];	
		   cout << target << "is present in the index " << arr[i] << endl;		
		}
	}
	return -1;
}
