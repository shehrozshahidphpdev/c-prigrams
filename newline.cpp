#include <iostream>
#include <string>

int main() {
    std::string number;

    // Prompt the user to enter a number
    std::cout << "Enter a number: ";
    std::cin >> number;

    // Loop through each character in the string
    for (char digit : number) {
        // Print each character on a new line
        std::cout << digit << std::endl;
    }

    return 0;
}

