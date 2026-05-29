#include<iostream>
using namespace std;

int main() {
    int choice;
    float temp, temp2;

    cout << "1: Fahrenheit to Celsius\n";
    cout << "2: Celsius to Fahrenheit\n";
    cout << "Enter your choice: ";
    cin >> choice; // Read the user's choice

    switch(choice) {
        case 1:
            cout << "Enter temperature in Fahrenheit: ";
            cin >> temp;
            temp2 = (temp - 32) * 5.0 / 9.0; // Use floating point division
            cout << "Temperature in Celsius: " << temp2 << endl;
            break;
        case 2:
            cout << "Enter temperature in Celsius: ";
            cin >> temp;
            temp2 = (temp * 9.0 / 5.0) + 32; // Use floating point division
            cout << "Temperature in Fahrenheit: " << temp2 << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
            break;
    }

}

