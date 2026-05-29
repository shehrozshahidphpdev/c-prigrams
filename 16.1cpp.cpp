//#include<iostream>
//using namespace std;
//class test{
//	private:
//		int n;
//		public:
//	void in(){
//		cout << " enter a number : ";
//		cin >> n;
//	}
//	void out(){
//		cout << " my name is shehroz "<<endl;
//	}
//};
//int main(){
//	test *ptr;
//	ptr = new test;
//	ptr -> in();
//	ptr -> out();
////test obj;
////obj . in();
////cout << "---------------------"<<endl;
////obj . out();
//
//}
#include <iostream>
using namespace std;

int main() {
    //int height = 10; // You can adjust the height as needed
    int n = 10;
    // Upper half of the diamond
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << "*";
        }
        cout << endl;
    }
    
    // Lower half of the diamond
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << "*";
        }
        cout << endl;
    }
    
    return 0;
}
