#include<iostream>
using namespace std;

int main(){
    int size;

    // Get size from the user
    cout << "Enter the size of the array: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid array size!" << endl;
        return 1;
    }

    // Dynamically allocate array
    int *arr = new int[size];

    // Input array elements from the user
    cout << "Enter " << size << " elements: ";
    for(int i = 0; i < size; i++ ){
        cin >> arr[i];
    }

    // Initialize max, min, and their indices
    int max = arr[0], min = arr[0];
    int maxIndex = 0, minIndex = 0;

    // Compare elements to find max, min, and track their indices
    for(int i = 1; i < size; i++ ){
        if (arr[i] > max) {
            max = arr[i];
            maxIndex = i;
        }
        if (arr[i] < min) {
            min = arr[i];
            minIndex = i;
        }
    }

    // Output results
    cout << "The maximum number in the array is " << max << " at index " << maxIndex << endl;
    cout << "The minimum number in the array is " << min << " at index " << minIndex << endl;

    // Free dynamically allocated memory
    delete[] arr;

    return 0;
}

