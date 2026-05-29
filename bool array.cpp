#include<iostream>

#define SIZE 10

int arr[SIZE];
int count = 0;

void insert(int num) {
    if(count < SIZE) {
        arr[count] = num;
        count++;
    } else {
        std::cout << "Array is full\n";
    }
}

void search(int num) {
    for(int i = 0; i < count; i++) {
        if(arr[i] == num) {
            std::cout << "Number " << num << " found at position " << i+1 << "\n";
            return;
        }
    }
    std::cout << "Number not found in array\n";
}

void delete_num(int num) {
    int i;
    for(i = 0; i < count; i++) {
        if(arr[i] == num) {
            break;
        }
    }
    if(i < count) {
        count = count - 1;
        for(int j = i; j < count; j++) {
            arr[j] = arr[j+1];
        }
    } else {
        std::cout << "Number not found in array\n";
    }
}

int main() {
    char command;
    int num;
    while(true) {
        std::cout << "Enter command: ";
        std::cin >> command;
        switch(command) {
            case 'i':
                std::cout << "Enter number to insert: ";
                std::cin >> num;
                insert(num);
                break;
            case 's':
                std::cout << "Enter number to search: ";
                std::cin >> num;
                search(num);
                break;
            case 'D':
                std::cout << "Enter number to delete: ";
                std::cin >> num;
                delete_num(num);
                break;
            default:
                std::cout << "Invalid command\n";
        }
    }
    return 0;
}

