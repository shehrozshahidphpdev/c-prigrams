#include <iostream>
using namespace std;

// Function to merge two halves
void merge(int arr[], int left, int mid, int right) {
    int i = left;     // Pointer for the left half
    int j = mid + 1;  // Pointer for the right half
    int k = 0;        // Pointer for the temporary array

    int temp[100];    // Temporary array to hold sorted numbers

    // Pick the smaller number from each half and put it in the temporary array
    while (i <= mid && j <= right) {
        if (arr[i] < arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    // If there are leftover numbers in the left half, put them in the temp array
    while (i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }

    // If there are leftover numbers in the right half, put them in the temp array
    while (j <= right) {
        temp[k] = arr[j];
        j++;
        k++;
    }

    // Copy the sorted numbers back to the original array
    for (int x = 0; x < k; x++) {
        arr[left + x] = temp[x];
    }
}

// Function to break the array into halves and sort them
void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;  // Find the middle point

        mergeSort(arr, left, mid);      // Sort the left half
        mergeSort(arr, mid + 1, right); // Sort the right half

        merge(arr, left, mid, right);   // Merge the sorted halves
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
    int arr[] = {5, 2, 9, 1, 6, 3};  // Some random numbers
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Before sorting: ";
    printArray(arr, n);  // Show the numbers before sorting

    mergeSort(arr, 0, n - 1);  // Call merge sort to arrange them

    cout << "After sorting: ";
    printArray(arr, n);  // Show the numbers after sorting

    return 0;
}

