
#include <iostream>
int main()
{
    
    double num1, num2;

    
    std::cout << "Enter the first number: ";
    std::cin >> num1;
    std::cout << "Enter the second number: ";
    std::cin >> num2;

    // Calculate the sum of the two numbers
    double sum = num1 + num2;

    // Print the result
    std::cout << "The sum of " << num1 << " and " << num2 << " is " << sum << std::endl;

    // Return 0 to indicate success
    return 0;
}
