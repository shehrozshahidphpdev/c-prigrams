#include <iostream>
using namespace std;
int main() {
	int temp;
    int size = 5;
    int arr1[] = {1,2,3,4,5};
    int arr2[] = {6,7,8,9,10};

    cout << "  Before swapping :  " << endl;
    
    for (int i = 0; i < 5; i++)
	 cout << arr1[i] << " ";
    cout << endl;
    for (int i = 0; i < 5; i++) 
	cout << arr2[i] << " ";
    cout << endl;

  
    for (int i = 0; i < 5; i++) {
         temp = arr1[i];
        
        arr1[i] = arr2[i];
        
        arr2[i] = temp;
    }

    cout << "  After swapping  :   " << endl;
    for (int i = 0; i < 5; i++) 
	
	cout << arr1[i] << " ";
    cout << endl;
    for (int i = 0; i < 5; i++)
	 cout << arr2[i] << " ";
    cout << endl;

   
}


