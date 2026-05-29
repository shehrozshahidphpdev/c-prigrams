#include <iostream>
using namespace std;

// Function to modify the array elements
void changeArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] * 2; // Double each element
    }
}
void printArray(int arr[], int size){
	for(int i=0 ; i<size ; i++){
		cout << arr[i] << " ";
	}
	cout << endl;
}

int main() {
    const int size = 5;
    int arr[] = {1, 2, 3, 4, 5};

    printArray(arr, size);
    // Call the function to modify the array
    changeArray(arr, size);

    cout << "Modified Array: ";
    printArray(arr, size);

    return 0;
}

