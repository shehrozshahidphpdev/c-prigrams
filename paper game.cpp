#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0)); // Seed for random number generation

    cout << "Welcome to the Paper-Scissors-Stone game!\n";
    cout << "Enter your choice (1 for Paper, 2 for Scissors, 3 for Stone):\n";

    int userChoice;
    cout << "Your choice: ";
    cin >> userChoice;

    // Generate a random choice for the computer (1 for Paper, 2 for Scissors, 3 for Stone)
    int computerChoice = rand() % 3 + 1;

    // Display the computer's choice
    switch (computerChoice) {
        case 1:
            cout << "Computer chooses: Paper\n";
            break;
        case 2:
            cout << "Computer chooses: Scissors\n";
            break;
        case 3:
            cout << "Computer chooses: Stone\n";
            break;
    }

    // Determine the winner
    if (userChoice == computerChoice) {
        cout << "It's a tie!\n";
    } else if ((userChoice == 1 && computerChoice == 3) ||
               (userChoice == 2 && computerChoice == 1) ||
               (userChoice == 3 && computerChoice == 2)) {
        cout << "You win!\n";
    } else {
        cout << "Computer wins!\n";
    }

    return 0;
}

