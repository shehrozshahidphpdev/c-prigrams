// A simple scientific calculator program in C++
#include <iostream>
#include <cmath>
using namespace std;

// A function to display the menu of operations
void showMenu() {
  cout << "What do you want to calculate?\n";
  cout << "Press 1 for Power\n";
  cout << "Press 2 for Sine\n";
  cout << "Press 3 for Square root\n";
  cout << "Press 4 for Cosine\n";
  cout << "Press 5 for Tangent\n";
  cout << "Press 6 for Natural logarithm\n";
  cout << "Press 7 for Base 10 logarithm\n";
  cout << "Press 8 to exit\n";
}

// A function to perform the selected operation
void performOperation(int choice) {
  double x, y, result;
  switch (choice) {
    case 1: // Power
      cout << "Enter the base: ";
      cin >> x;
      cout << "Enter the exponent: ";
      cin >> y;
      result = pow(x, y);
      cout << "The power of " << x << " raised to " << y << " is " << result << "\n";
      break;
    case 2: // Sine
      cout << "Enter the angle in radians: ";
      cin >> x;
      result = sin(x);
      cout << "The sine of " << x << " is " << result << "\n";
      break;
    case 3: // Square root
      cout << "Enter the number: ";
      cin >> x;
      result = sqrt(x);
      cout << "The square root of " << x << " is " << result << "\n";
      break;
    case 4: // Cosine
      cout << "Enter the angle in radians: ";
      cin >> x;
      result = cos(x);
      cout << "The cosine of " << x << " is " << result << "\n";
      break;
    case 5: // Tangent
      cout << "Enter the angle in radians: ";
      cin >> x;
      result = tan(x);
      cout << "The tangent of " << x << " is " << result << "\n";
      break;
    case 6: // Natural logarithm
      cout << "Enter the number: ";
      cin >> x;
      result = log(x);
      cout << "The natural logarithm of " << x << " is " << result << "\n";
      break;
    case 7: // Base 10 logarithm
      cout << "Enter the number: ";
      cin >> x;
      result = log10(x);
      cout << "The base 10 logarithm of " << x << " is " << result << "\n";
      break;
    case 8: // Exit
      cout << "Thank you for using the scientific calculator. Goodbye!\n";
      exit(0);
      break;
    default: // Invalid choice
      cout << "Invalid choice. Please try again.\n";
      break;
  }
}

// The main function
int main() {
  int choice;
  cout << "Welcome to the scientific calculator program.\n";
  while (true) {
    showMenu(); // Display the menu
    cout << "Enter your choice: ";
    cin >> choice; // Get the user's choice
    performOperation(choice); // Perform the operation
  }
  return 0;
}

