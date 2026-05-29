#include <iostream>
using namespace std;
int search(int arr[], int size, int num) {
    for (int i = 0;i<size; i++) {
        if (arr[i] == num) {
            cout << " element " << num << " found at  index"<<i<<endl;
            return i;
        }
    }
    cout << " element "<<num<<" not found in array";
    return -1;
}

void print(int arr[], int size) {
    cout << "array elemeents: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteelement(int arr[], int& size, int target) {
    int index = search(arr, size, target);
    if (index != -1) {
        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
        cout<<"element"<<target<<"deletetd successfully\n";
    } else {
        cout<<"element"<<target<<"not fonf  inarray ";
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
    int arr[size];
    char ch;

    for (int i = 0; i < size; i++) {
        cout << "Enter " << i + 1 << " number: ";
        cin >> arr[i];
    }

    while (true) {
        cout << "Press D for delete, S for search, P for print, I for insert";
        cin >> ch;
        switch (ch) {
            case 'S' : {
                int numbertosearch;
                cout << "Enter a number to search: ";
                cin >> numbertosearch;
                search(arr, size, numbertosearch);
                break;
            }
            case 'D': {
                int numbertodelete;
                cout << "Enter a number to delete: ";
                cin >> numbertodelete;
                deleteelement(arr, size, numbertodelete);
                break;
            }
            case 'P': {
                print(arr, size);
                break;
            }
            case 'I': {
                int numbertoinsert, index;
                cout << "Enter a number to insert: ";
                cin >> numbertoinsert;
                cout << "Enter the index to insert: ";
                cin >> index;
                insert(arr, size, numbertoinsert, index);
                break;
            }
           
            }   
        }
}

