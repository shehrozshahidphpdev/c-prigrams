#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    // Print all permutations of the three numbers
    if ((a != b) && (b != c) && (c != a)) {
        cout << a << b << c << "\t";
        cout << a << c << b << "\t";
        cout << b << a << c << "\t";
        cout << b << c << a << "\t";
        cout << c << a << b << "\t";
        cout << c << b << a << "\t";
    } else {
        // Handle the case when some or all numbers are equal
        if (a == b && b == c) {
            // All three numbers are equal
            cout << a << b << c;
        } else if (a == b) {
            // Two numbers are equal
            cout << a << b << c << "\t";
            cout << a << c << b << "\t";
            cout << c << a << b << "\t";
        } else if (b == c) {
            // Two numbers are equal
            cout << a << b << c << "\t";
            cout << a << c << b << "\t";
            cout << b << a << c << "\t";
        } else if (a == c) {
            // Two numbers are equal
            cout << a << b << c << "\t";
            cout << b << a << c << "\t";
            cout << b << c << a << "\t";
        }
    }

    return 0;
}

