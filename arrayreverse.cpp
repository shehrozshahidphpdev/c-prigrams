////#include <iostream>
////#include <algorithm> // For the reverse function
////using namespace std;
////
////int main() {
////    const int size = 6;
////    int arr[size] = {1, 2, 3, 4, 5, 6};
////
////    cout << "Array before swap: ";
////    for (int i = 0; i < size; i++) {
////        cout << arr[i] << " ";
////    }
////    cout << endl;
////
////    // Use built-in reverse function
////    reverse(arr, arr + size);
////
////    cout << "Array after swap: ";
////    for (int i = 0; i < size; i++) {
////        cout << arr[i] << " ";
////    }
////    cout << endl;
////
////    return 0;
////}
//#include<iostream>
//using namespace std;
//
//void reverse(int arr[], int count) {
//    int temp;
//    for (int i = 0; i < count / 2; ++i) {
//        temp = arr[i];              // Store the current element in temp
//        arr[i] = arr[count - i - 1]; // Swap the element from the end
//        arr[count - i - 1] = temp;   // Place the stored element at the end
//    }
//}
//
//int main () {
//    const int SIZE = 10;
//    int arr[SIZE] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
//
//    reverse(arr, SIZE);
//
//    // Output the reversed array
//    for (int i = 0; i < SIZE; ++i) {
//        cout << arr[i] << " ";
//    }
//
//    return 0;
//}
#include <iostream>  
using namespace std;  
  
int main ()  
{  
    int arr[50], num, temp, i, j;  
    cout << " Please, enter the total no. you want to enter: ";  
    cin >> num;  
      
    // use for loop to enter the numbers   
    for (i = 0; i < num; i++)  
    {  
        cout << " Enter the element " << i+1 << ": ";  
        cin >> arr[i];  
    }  
      
      
    for ( i = 0, j = num - 1; i < num/2; i++, j--)  
    {     
        temp = arr[i];  
        arr[i] = arr[j];  
        arr[j] = temp;  
    }  
    cout << "\n Reverse all elements of the array: " << endl;  
    // use for loop to print the reverse array  
    for ( i = 0; i < num; i++)  
    {  
        cout << arr[i] << " ";  
    }  
    return 0;  
}  
