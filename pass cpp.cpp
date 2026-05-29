#include <iostream>
using namespace std;

// Function to initialize the array
void initializeArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
}

// Function to search for an integer in the array
bool search(int arr[], int size, int num) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == num) {
            return true;
        }
    }
    return false;
}

int main() {
    int num;
    int arr[10];
    initializeArray(arr, 10);

    // Print the array
    for(int i = 0; i < 10; i++) {
      cout << arr[i] << " ";
    }
    char command;
    cout << "Press I for insert, press S for search, press D for delete:  ";
    cin >> command;
    switch (command){
        case 'I':
            cout << "Enter number to insert: ";
            cin >> num;
            arr[9] = num; // This will insert the number at the last position of the array
            break;
        case 'S':
            cout << "Enter number to search: ";
            cin >> num;
            if (search(arr, 10, num)){
                cout << "Yes, the number is in the array.\n";
            }
            else {
                cout << "The number is not in the array.\n";
            }
            break;
        case 'D':
            cout << "Enter the number to delete: ";
            cin >> num;
            // This will set the number to 0 in the array
            for(int i = 0; i < 10; i++) {
                if(arr[i] == num) {
                    arr[i] = 0;
                    break;
                }
            }
           break;
           default : 
            cout << "Invalid command\n";
    }

    return 0;
}

