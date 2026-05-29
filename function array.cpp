////#include<iostream>
////using namespace std;
////   int create array ( int size){
////   	return array;
////   }
////    
////int main(){
//////	int numbers;
////	char operation;
////	int  {1,2,3,4,5,6,7,8,9,10};
////	cout << " press I for insert , press S for search , press D for delete ";
////	cin >> operation;
////	cout << arr;
////	case 'A':
////#include<iostream>
////using namespace std;
////
////int initialize array 
////
////int main() {
////    int size = 10;
////    int* array = createArray(size);
////
////    for(int i = 0; i < size; i++) {
////        cout << array[i] << " ";
////    }
//// 
////  
////}
//
//#include <iostream>
//using namespace std;
//
//// Function to initialize the array
//void initializeArray(int * array,int size) {
//    array = new int [size]; {
//        int arr[i] = i + 1;
//    }
//}
//
//
//int main() {
//    int size = 10;
//    int arr[10];
//    initializeArray(arr);
//
//    char command;
//    int num;
//
//
//}
#include <iostream>

// Function to initialize the array
void initializeArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
}

// Function to insert an integer into the array
void insert(int arr[], int& size, int num) {
    arr[size] = num;
    size++;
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

// Function to delete an integer from the array
void deleteNum(int arr[], int& size, int num) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == num) {
            for(int j = i; j < size - 1; j++) {
                arr[j] = arr[j + 1];
            }
            size--;
            break;
        }
    }
}

int main() {
    int size = 10;
    int arr[100];
    initializeArray(arr, size);

    char command;
    int num;

    while (true) {
        std::cout << "Enter command (I: Insert, S: Search, D: Delete, Q: Quit): ";
        std::cin >> command;

        switch (command) {
            case 'I':
                std::cout << "Enter number to insert: ";
                std::cin >> num;
                insert(arr, size, num);
                break;
            case 'S':
                std::cout << "Enter number to search: ";
                std::cin >> num;
                if (search(arr, size, num)) {
                    std::cout << num << " is in the array.\n";
                } else {
                    std::cout << num << " is not in the array.\n";
                }
                break;
            case 'D':
                std::cout << "Enter number to delete: ";
                std::cin >> num;
                deleteNum(arr, size, num);
                break;
            case 'Q':
                return 0;
            default:
                std::cout << "Invalid command.\n";
        }
    }

    return 0;
}

