#include <iostream>
using namespace std;

int main() {
    for (int i = 2; i <= 100; i++) {
        int isPrime = 1; // Assume the number is prime
        if (i <= 1) {
            isPrime = 0;
        }
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0; // Mark as not prime
                break;
            }
        }
        if (isPrime) {
            cout << i << endl;
        }
    }
    return 0;
}

