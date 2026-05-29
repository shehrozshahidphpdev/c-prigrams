#include <iostream>
using namespace std;

// Function to insert elements into the array
void insert(int arr[], int size) {
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }
}

// Function to search for an element in the array
int search(int arr[], int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i; // Return the index where the target is found
        }
    }
    return -1; // Return -1 if the target is not found
}

// Function to delete an element from the array
void deleteElement(int arr[], int& size, int target) {
    int index = search(arr, size, target);
    if (index != -1) {
        // Shift elements to the left to overwrite the deleted element
        for (int i = index; i < size - 1; ++i) {
            arr[i] = arr[i + 1];
        }
        --size; // Reduce the size of the array
        cout << "Element " << target << " deleted successfully.\n";
    } else {
        cout << "Element " << target << " not found in the array.\n";
    }
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int *arr = new int[size]; // Declare an array of the specified size

    // Menu loop
    char choice;
    do {
        cout << "\nMenu:\n";
        cout << "I: Insert\n";
        cout << "S: Search\n";
        cout << "D: Delete\n";
        cout << "Q: Quit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 'I':
            case 'i':
                insert(arr, size);
                break;
            case 'S':
            case 's':
                int target;
                cout << "Enter the number to search: ";
                cin >> target;
                int index = search(arr, size, target);
                if (index != -1) {
                    cout << "Element " << target << " found at index " << index << ".\n";
                } else {
                    cout << "Element " << target << " not found in the array.\n";
                }
                break;
            case 'D':
            case 'd':
                cout << "Enter the number to delete: ";
                cin >> target;
                deleteElement(arr, size, target);
                break;
            case 'Q':
            case 'q':
                cout << "Exiting the program.\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 'Q' && choice != 'q');

    delete[] arr; // Deallocate the memory allocated for the array

    return 0;
}

