#include <iostream>
using namespace std;

// Function to swap two numbers
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Partition function to find the correct position for the pivot
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // Select the last element as pivot
    int i = low - 1;        // Index for smaller elements

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) { // If the current element is smaller than the pivot
            i++;
            swap(arr[i], arr[j]);  // Swap it to the correct position
        }
    }
    swap(arr[i + 1], arr[high]);  // Place the pivot in its correct position
    return i + 1;  // Return the partition index
}

// QuickSort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high); // Partition the array

        quickSort(arr, low, pi - 1);  // Sort the left half
        quickSort(arr, pi + 1, high); // Sort the right half
    }
}

// Function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Main function
int main() {
    int arr[] = {10, 80, 30, 90, 40, 50, 70};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Before sorting: ";
    printArray(arr, n);

    quickSort(arr, 0, n - 1); // Call QuickSort

    cout << "After sorting: ";
    printArray(arr, n);

    return 0;
}

