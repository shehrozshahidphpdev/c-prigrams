#include<iostream>
using namespace std;
int main(){
	//  > for asc;
	//  < for desc; 
			int arr[5] = { 4 , 5 ,7 ,1 ,9};
			   cout << "Array before sorting is: ";
			    for (int i = 0; i < 5; i++) {
			        cout << arr[i] << " ";
			    }
			    cout << endl;
			for(int i=0 ; i<4 ;i++){
				for (int j=i+1 ; j<5; j++ ){
					if(arr[i] > arr[j]){
						int temp = arr[i];
						arr[i] = arr[j];
						arr[j] = temp;
					}
				}
			}

			for(int i=0 ; i< 5 ; i++){
				cout << arr[i] << " " ;
				
			}
	
}
