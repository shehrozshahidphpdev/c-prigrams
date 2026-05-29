#include <iostream>
using namespace std;

int search(int arr[], int size, int num) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == num) {
            cout << "Element " << num << " found in the array at index " << i << endl;
            return i;
        }
    }
    cout << "Element " << num << " not found in the array" << endl;
    return -1;
}

void print(int arr[], int size) {
    cout << "Array elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteelement(int arr[], int& size, int target) {
    int index = search(arr, size, target);
    if (index != -1) {
        for (int i = index; i < size - 1; ++i) {
            arr[i] = arr[i + 1];
        }
        --size; 
        cout << "Element " << target << " deleted successfully" << endl;
    } else {
        cout << "Element " << target << " not found in the array" << endl;
    }
}

void insert(int arr[], int& size, int element, int index) {
    if (index < 0 || index > size) {
        cout << "Invalid index for insertion" << endl;
        return;
    }
    
    for (int i = size; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    
    arr[index] = element;
    size++;
    cout << "Element " << element << " inserted at index " << index << endl;
}

int main() {
    int size = 5;
    int arr[100]; // Increased size to handle more insertions
    char ch = 'a';

    // Initialize the array
    for (int i = 0; i < size; i++) {
        cout << "Enter " << i + 1 << " Number: ";
        cin >> arr[i];
    }
    system("CLS");

    // Continuous loop for user input
    while (true) {
        cout << "\nPress S for search" << endl;
        cout << "Press D for delete" << endl;
        cout << "Press I for insert" << endl;
        cout << "Press P for print" << endl;
        cout << "Press Q to quit" << endl;
        cin >> ch;

        switch (ch) {
            case 's':
            case 'S': {
                int numToSearch;
                cout << "Enter number to search: ";
                cin >> numToSearch;
                search(arr, size, numToSearch);
                print(arr, size); // Print array after search (optional)
                break;
            }
            case 'd':
            case 'D': {
                int numToDelete;
                cout << "Enter number to delete: ";
                cin >> numToDelete;
                deleteelement(arr, size, numToDelete);
                print(arr, size); // Print array after delete
                break;
            }
            case 'p':
            case 'P':
                print(arr, size); // Print array
                break;
            case 'i':
            case 'I': {
                int element, index;
                cout << "Enter element to insert: ";
                cin >> element;
                cout << "Enter index to insert at: ";
                cin >> index;
                insert(arr, size, element, index);
                print(arr, size); // Print array after insert
                break;
            }
            case 'q':
            case 'Q':
                cout << "Exiting program..." << endl;
                return 0; // Exit the program
            default:
                cout << "Please enter a valid character" << endl;
        }
    }

    return 0;
}

