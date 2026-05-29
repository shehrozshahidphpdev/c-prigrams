#include<iostream>
using namespace std;



int main() {
    int lower, upper;
    cout << "Enter the lower bound of the range: ";
    cin >> lower;
    cout << "Enter the upper bound of the range: ";
    cin >> upper;

    cout << "Prime numbers between " << lower << " and " << upper << " are: ";
    for(int i = lower; i <= upper; i++) {
        if(isPrime(i)) {
            cout << i << " ";
        }
    }
    return 0;
}

