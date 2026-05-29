#include <iostream>
using namespace std;

int main() {
    int digits;
    // Input three-digit number
    cout << "Enter a three-digit number: ";
    cin >> digits;
    // Ensure that the input is a three-digit number
    if (digits < 100 || digits > 999) {
        cout << "Please enter a valid three-digit number." << endl;
        return 1; // Exit the program with an error code
    }
    // Extract individual digits
    int hundreds = digits / 100;
    int tens = (digits / 10) % 10;
    int units = digits % 10;
    // Display each digit on a separate line
    cout << hundreds << endl;
    cout << tens << endl;
    cout << units << endl;

    return 0;
}

