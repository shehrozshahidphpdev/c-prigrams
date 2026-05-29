#include <iostream>
using namespace std;

int search(int arr[], int size, int num) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == num) {
            cout << "Element " << num << " found at index " << i << " in the array." << endl;
            return i;
        }
    }
    cout << "Element " << num << " not found in the array." << endl;
    return -1;
}

void print(int arr[], int size) {
    cout << "Array elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteElement(int arr[], int& size, int target) {
    int index = search(arr, size, target);
    if (index != -1) {
        for (int i = index; i < size - 1; ++i) {
            arr[i] = arr[i + 1];
        }
        --size;
        cout << "Element " << target << " deleted successfully." << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }
}

void insert(int arr[], int& size, int num) {
    if (size < 5) {
        arr[size] = num;
        size++;
        cout << "Element " << num << " inserted successfully." << endl;
    } else {
        cout << "Array is full. Cannot insert more elements." << endl;
    }
}

int main() {
    int size = 5;
    int arr[size];
    char ch;

    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "Press S for search" << endl;
    cout << "Press D for delete" << endl;
    cout << "Press I for insert" << endl;
    cout << "Press P for print" << endl;
    cin >> ch;
    
    
    	if(ch == 's'){
		search();
	}
	if(ch == 'd'){
		deleteelement();
	}
	if(ch == 'p'){
		print();
	}
	if(ch == 'i'){
		insert();
	}	

    switch (ch) {
        case 's':
        case 'S':
            int target;
            cout << "Enter the number to search: ";
            cin >> target;
            search(arr, size, target);
            break;
        case 'd':
        case 'D':
            cout << "Enter the number to delete: ";
            cin >> target;
            deleteElement(arr, size, target);
            break;
        case 'p':
        case 'P':
            print(arr, size);
            break;
        case 'i':
        case 'I':
            int num;
            cout << "Enter the number to insert: ";
            cin >> num;
            insert(arr, size, num);
            break;
        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}

