//#include<iostream>
//using namespace std;
//int main(){
//	int rows;
//	cin >> rows;
//	for ( int i=0 ; i<rows;i++){
//		for ( int j=0;j<=i;j++){
//					cout << "* ";
//		}
//			cout << endl;
//	}
//}
//#include<iostream>
//using namespace std;
//int main(){
//	int rows;
//	cin >> rows;
//for (int i = 0; i < rows; i++) {
//        for (int j = 0; j < rows - i; j++){
//				cout << "* ";
//			}
//			cout << endl;
//	}
//}
#include <iostream>
using namespace std;

int main() {
//    int rows;
//    cout << "Enter the number of rows: ";
//    cin >> rows;

    for (int i = 0; i < 5; i++) {
        // Print spaces before stars
        for (int j = 0; j < 5-i-1; j++) {
            cout << " ";
        }
        // Print stars
        for (int j = 0; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

