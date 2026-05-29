#include <iostream>
#include <cmath>

using namespace std;

int main() {
    char operation;
    double num1, num2, result;

    cout << "Enter operator (+, -, *, /, sqrt, pow): ";
    cin >> operation;

    switch(operation) {
        case '+':
        case '-':
        case '*':
        case '/':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            switch(operation) {
                case '+':
                    result = num1 + num2;
                    break;
                case '-':
                    result = num1 - num2;
                    break;
                case '*':
                    result = num1 * num2;
                    break;
                case '/':
                    if (num2 != 0) {
                        result = num1 / num2;
                    } else {
                        cout << "Error! Division by zero is not allowed.";
                        return 1;
                    }
                    break;
            }
            cout << "Result: " << result << endl;
            break;
        case 'sqrt':
            cout << "Enter a number: ";
            cin >> num1;
            if (num1 >= 0) {
                result = sqrt(num1);
                cout << "Square root: " << result << endl;
            } else {
                cout << "Error! Square root of a negative number is not defined.";
                return 1;
            }
            break;
        case 'pow':
            cout << "Enter base and exponent: ";
            cin >> num1 >> num2;
            result = pow(num1, num2);
            cout << "Result: " << result << endl;
            break;
        default:
            cout << "Error! Invalid operator entered.";
            return 1;
    }

    return 0;
}

