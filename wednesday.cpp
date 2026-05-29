#include <iostream>
using namespace std;

// Function to initialize the array
void initializeArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
}
int command;
int search;

int main() {
	int num;
int arr[10];
    initializeArray(arr, 10);

    // Print the array
    for(int i = 0; i < 10; i++) {
      cout << arr[i] << " ";
    }
    int operator;
    cout << "press I for insert , press S for search , press D for delete :  ";
    cin >> operator;
    switch (command){
	
    case 'I':
        cout << " enter number to insert : ";
        cin >> num ;
        case 'S':
        	cout << " enter number to search : ";
        	cin >> num;
        	if ( search(arr)){
        		cout << " yes the number is in the array : "<<endl;
			}
			else 
			{
				cout <<" the number is nt in the array : "<< endl;
				}
			case 'D':
				cout << " enter the number to delete from the array : ";
				cin >> num ;
				  case 'D':
				  	return 0;
				  	default :
				  	cout << " invalid command" << endl;
}

}
