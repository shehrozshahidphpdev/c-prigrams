#include<iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter a number: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << i << endl;
        sum += i;
    }

    cout << "The sum of the first " << n << " natural numbers is: " << sum << endl;

    return 0;
}

