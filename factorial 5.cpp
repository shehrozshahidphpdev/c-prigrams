//#include<iostream>
//using namespace std;
//int main(){
//	int n;
//	int factorial =1 ;
//	cout << " enter n";
//	cin >> n;
//	for(int i=1 ; i<=n ; i++){
//		factorial*=i;
//		}
//	cout << " the factorial of the number is : " << factorial << endl;
//}
#include<iostream>
using namespace std;
int  main(){
	int n;
	int factorial = 1;
	cout << "enter n";
	cin >> n;
	
	for(int i=0 ;i<n; i++){
		factorial*=i;
	}
		cout << " the factorial of n is " << factorial << endl;
//		cout << factorial ;
}
