#include<iostream>
using namespace std;

int main(){
    int n = 5;
    int mid = n / 2 + 1;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == mid || j == n || i == j or i==1 or j==1 or i==n or  j==mid) {
                cout << "* ";
            } else {
                cout << "  "; // Double space for alignment
            }
        }
        cout << endl;
    }
    return 0;
}

