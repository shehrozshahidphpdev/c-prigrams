//#include<iostream>
//using namespace std;
//int main(){
//	int arr[5];
//	cout << " enter the ellemnets in the array";
//	cin>>arr[0];
//	cin>>arr[1];
//	cin>>arr[2];
//	cin>>arr[3];
//	cin>>arr[4];
//	cout << "  the values in the array are as follws: " << endl;
//	cout << "1:" << arr[0] <<endl;
//	cout << "2:" << arr[1] <<endl;
//	cout << "3:" << arr[2] <<endl;
//	cout << "4:" << arr[3] <<endl;
//	cout << "5:" << arr[4] <<endl;
//} 

//7.2

//#include<iostream>
//using namespace std;
//int main(){
//	int arr[5];
//	int i;
//	for(int i=0 ; i<5 ; i++){
//		cout << " enter the integers : "<<endl;
//		cin >> arr[i];
//	}
//	cout << " the val in the arrays are the : ";
//		for(int i=0 ; i<5 ; i++){
//			cout << arr[i] <<endl;
//		}
//	}

//7.3

//#include<iostream>
//using namespace std;
//int main(){
//	int arr[5];
//	int i , result=0 , avg=0;
//	for(int i=0 ;  i<5 ; i++){
//		cout <<  " enter the integers : ";
//		cin >> arr[i];
//		result = result+arr[i];
//		avg = result/5;
//	}
//    cout << "the sum is : " << result << endl;
//    cout << "the avg is : " << avg << endl;
//
//}
	
//7.4
#include <iostream>
using namespace std;

int main() {
    int n;

    // Step 2: Read the integer 'n' from the user
    cout << "Enter the number of Fibonacci numbers to print: ";
    cin >> n;

    // Step 3: Initialize two variables 'a' and 'b' to 0 and 1 respectively
    int a = 0, b = 1;

    // Step 4: If 'n' is greater than 0
    if (n > 0) {
        cout << a << endl; // Print 'a'
    }

    if (n > 1) {
        cout << b << endl; // Print 'b'
        
        // Step 4b: For i from 2 to (n - 1)
        for (int i = 2; i < n; ++i) {
            int next = a + b;  // Step 4b.i: Calculate 'next' as the sum of 'a' and 'b'
            cout << next << endl; // Step 4b.ii: Print 'next'
            a = b;  // Step 4b.iii: Update 'a' to the value of 'b'
            b = next;  // Step 4b.iv: Update 'b' to the value of 'next'
        }
    }

    // Step 5: End
    return 0;
}

