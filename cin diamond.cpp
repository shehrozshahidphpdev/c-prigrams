#include<iostream>
using namespace std;
int main(){
	int height = n;
	cout << " enter the height of the diamond : ";
	cin >> n;
	for ( int i = 1 ; i <= height ; i++ ){
		for ( int j = 1; j <= height - i ; j++){
			cout << " ";
		}
		for ( int k = 1 ; k <= 2 * i - 1 ; k++ ){
			cout << "*";
		}
	}
	cout << endl;
}
