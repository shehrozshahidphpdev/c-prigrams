#include<iostream>
using namespace std;

int add(int num1, int num2) {
    return num1 + num2;
}

int multiply(int num1, int num2) {
    return num1 * num2;
}

int mod(int num1, int num2) { // renamed function to 'mod'
    return num1 % num2;
}

int main() {
    char operation;
    int num1, num2;

    cout << "Press A for addition, P for product, D for modulus: ";
    cin >> operation;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    switch(operation) {
        case 'A':
            cout << "The sum is: " << add(num1, num2) << endl;
            break;
        case 'P':
            cout << "The product is: " << multiply(num1, num2) << endl;
            break;
         case 'D':
         	cout << "The modulus is: " << mod(num1, num2) << endl;
            
    }

    return 0;
}

