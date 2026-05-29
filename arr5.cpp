//#include<iostream>
//using namespace std;
//int main(){
//	int n, age[40],count = 0 ;
//	
//	cout << " enter the no the persons required : ";
//	cin >> n;
//	
//	cout << " enter the ages of the " << n << "persons" ;
//	for ( int i = 0 ; i < 5 ; i++){
//	cin >> age[i]; 
//	if ( age[i] >= 50 && age[i] <= 60  )
//	count = count+1;
//	}
//	cout << count << "persons are beteen the age of 50 and 60 ";
//	
//
//
//}
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10; // Change this to the desired size of your array
    int arr[SIZE];

    // Input elements into the array
    cout << "Enter " << SIZE << " integers:" << endl;
    for (int i = 0; i < SIZE; ++i) {
        cin >> arr[i];
    }

    // Finding the largest element
    int largest = arr[0];
    for (int i = 1; i < SIZE; ++i) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    // Output the largest element
    cout << "The largest element in the array is: " << largest << endl;

    return 0;
}

