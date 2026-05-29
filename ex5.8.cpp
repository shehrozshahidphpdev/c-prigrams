#include <iostream>
using namespace std;

int main() {
    int value;
    float result;
    char choice;
    cout << "Enter a value: ";
    cin >> value;
    cout << "Enter the type of conversion (i for inches to cm, g for gallons to liters, m for miles to km, p for pounds to kg): ";
    cin >> choice;

    switch(choice) {
        case 'i': 
            result = value * 2.54;
            cout << "The value in centimeters is: " << result << endl;
            break;
        case 'g': 
            result = value * 3.785;
            cout << "The value in liters is: " << result << endl;
            break;
        case 'm': 
            result = value * 1.609;
            cout << "The value in kilometers is: " << result << endl;
            break;
        case 'p': 
            result = value * 0.453592;
            cout << "The value in kilograms is: " << result << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}

