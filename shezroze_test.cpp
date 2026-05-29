#include<iostream>
using namespace std;
int main(){
	int count = 1;
	for(int i = 5 ; i > 0 ; i--) {
		for (int l = 1 ; l < i ; l++) {
			cout << " ";
		}
		if (i != 5) {
			for (int j = 1 ; j <= 1 ; j++) {
			cout << i;
		}	
		}
		if (i != 5) {
			for (int k = 1 ; k <= count ; k++) {
			cout << " ";
		}
		}
	
		for (int n = 1 ; n <= 1 ; n++) {
			cout << i;
		}
		cout << endl;
		if (i != 5) {
			count+=2;
		}
	}
}
