#include <iostream>
using namespace std;
int main() {
    int l = 1;
  //  int n;
    for (int i = 1 ; i < 3 ; i++) {
    	for (int k = i ; k < 3 ; k++) {
    		cout << " ";
		}
    	for (int j = 1 ; j <= l  ; j++) {
    		cout << "*";
		}
		l = l+2;
		cout << endl;
     }
	
}
	
		
	


