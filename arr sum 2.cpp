#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of the arrays: ";
    cin >> size;

    int array1[size], array2[size], sum[size];

    cout << "the  elements of the first array is :";
    for(int i = 0; i < size; i++) {
    	
        cin >> array1[i];
    }
    

    cout << "Enter elements of the second array is       ";
    for(int i = 0; i < size; i++) {
        cin >> array2[i];
    }

    for(int i = 0; i < size; i++) {
        sum[i] = array1[i] + array2[i];
    }

    cout << "Sum of the arrays is: ";
    for(int i = 0; i < size; i++) {
        cout << sum[i] << " " ;
    }

   
}

