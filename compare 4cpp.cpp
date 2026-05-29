#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3, num4;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    cout << "Enter the third number: ";
    cin >> num3;
    cout << "Enter the fourth number: ";
    cin >> num4;

    if (num1 >= num2 && num1 >= num3 && num1 >= num4) {
        cout << num1 << ", ";
    }
    if (num2 >= num1 && num2 >= num3 && num2 >= num4) {
        cout << num2 << ", ";
    }
    if (num3 >= num1 && num3 >= num2 && num3 >= num4) {
        cout << num3 << ", ";
    }
    if (num4 >= num1 && num4 >= num2 && num4 >= num3) {
        cout << num4 << ", ";
    }

    // Print second and third numbers
    if (num1 < num2 && num1 < num3 && num1 < num4 && num2 > num3 && num2 > num4) {
        cout << num2 << ", ";
    }
    if (num1 < num2 && num1 < num3 && num1 < num4 && num3 > num2 && num3 > num4) {
        cout << num3 << ", ";
    }
    if (num1 < num2 && num1 < num3 && num1 < num4 && num4 > num2 && num4 > num3) {
        cout << num4 << ", ";
    }
    if (num2 < num1 && num2 < num3 && num2 < num4 && num1 > num3 && num1 > num4) {
        cout << num1 << ", ";
    }
    if (num2 < num1 && num2 < num3 && num2 < num4 && num3 > num1 && num3 > num4) {
        cout << num3 << ", ";
    }
    if (num2 < num1 && num2 < num3 && num2 < num4 && num4 > num1 && num4 > num3) {
        cout << num4 << ", ";
    }
    if (num3 < num1 && num3 < num2 && num3 < num4 && num1 > num2 && num1 > num4) {
        cout << num1 << ", ";
    }
    if (num3 < num1 && num3 < num2 && num3 < num4 && num2 > num1 && num2 > num4) {
        cout << num2 << ", ";
    }
    if (num3 < num1 && num3 < num2 && num3 < num4 && num4 > num1 && num4 > num2) {
        cout << num4 << ", ";
    }
    if (num4 < num1 && num4 < num2 && num4 < num3 && num1 > num2 && num1 > num3) {
        cout << num1 << ", ";
    }
    if (num4 < num1 && num4 < num2 && num4 < num3 && num2 > num1 && num2 > num3) {
        cout << num2 << ", ";
    }
    if (num4 < num1 && num4 < num2 && num4 < num3 && num3 > num1 && num3 > num2) {
        cout << num3 << ", ";
    }

    return 0;
}
