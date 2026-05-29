#include <iostream>
using namespace std;

int main()
{
    // Declare an array of size 7 to store the numbers
    int numbers[7];

    // Prompt the user to enter seven numbers
    cout << "Enter seven numbers: ";

    // Use a loop to read the numbers and store them in the array
    for (int i = 0; i < 7; i++)
    {
        cin >> numbers[i];
    }

    // Declare a variable to store the greatest number
    int greatest = numbers[0];

    // Use another loop to compare each number with the greatest number
    for (int i = 1; i < 7; i++)
    {
        // If the current number is greater than the greatest number, update the greatest number
        if (numbers[i] > greatest)
        {
            greatest = numbers[i];
        }
    }

    // Display the greatest number
    cout << "The greatest number is: " << greatest << endl;

    return 0;
}

