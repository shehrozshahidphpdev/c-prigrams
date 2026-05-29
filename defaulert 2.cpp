#include <iostream>
using namespace std;

int main() {
    int size = 5;
    int array[] = {8, 7, 2, 11, 3};


    for(int i = 0; i < size-1; i++) {
        int minIndex = i;
        for(int j = i+1; j < size; j++) {
            if(array[j] < array[minIndex]) {
                minIndex = j;
            }
        }
        
        int temp = array[i];
        array[i] = array[minIndex];
        array[minIndex] = temp;
    }

    cout << "Array in ascending order: ";
    for(int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }

}


