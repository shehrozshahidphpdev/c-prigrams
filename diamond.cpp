//#include<iostream>
//using namespace std;
//int main(){
//	int n = 5;
//	for ( int i =0;i <= n;i++){
//		for(int j = i ; j <= n ; j++){
//			cout << " ";
//		}
//		for(int k = 1 ; k<=i ; k++){
//			cout << "*";
//		}
//	}
//}
#include<iostream>
using namespace std;

int main() {
    int n, i, j, space = 1;
    cout << "Enter the number of rows: ";
    cin >> n;
    space = n - 1;

    // Print the top half of the diamond
    for (j = 1; j <= n; j++) {
        for (i = 1; i <= space; i++)
            cout << " ";

        space--;

        for (i = 1; i <= 2 * j - 1; i++)
            cout << "*";

        cout << "\n";
    }

    // Print the bottom half of the diamond
    space = 1;

    for (j = 1; j <= n - 1; j++) {
        for (i = 1; i <= space; i++)
            cout << " ";
        space++;
        for (i = 1; i <= 2 * (n - j) - 1; i++)
            cout << "*";

        cout << "\n";
    }

    return 0;
}

