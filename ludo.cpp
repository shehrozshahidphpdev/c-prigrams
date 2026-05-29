#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>

using namespace std;

const int BOARD_SIZE = 40;
const int NUM_PLAYERS = 4;
const char EMPTY = '-';
const char PLAYER_TOKENS[NUM_PLAYERS] = {'A', 'B', 'C', 'D'};

struct Player {
    char token;
    int position;
};

// Function to initialize the players
vector<Player> initializePlayers() {
    vector<Player> players;
    for (int i = 0; i < NUM_PLAYERS; ++i) {
        Player player;
        player.token = PLAYER_TOKENS[i];
        player.position = -1; // Start outside the board
        players.push_back(player);
    }
    return players;
}

// Function to print the current state of the board
void printBoard(const vector<Player>& players) {
    cout << "Board: ";
    for (int i = 0; i < BOARD_SIZE; ++i) {
        bool occupied = false;
        for (const Player& player : players) {
            if (player.position == i) {
                cout << player.token;
                occupied = true;
                break;
            }
        }
        if (!occupied) {
            cout << EMPTY;
        }
    }
    cout << endl;
}

// Function to simulate a die roll
int rollDie() {
    return rand() % 6 + 1;
}

// Function to move a player's token
void movePlayer(Player& player, int steps) {
    player.position += steps;
    if (player.position >= BOARD_SIZE) {
        player.position -= BOARD_SIZE;
    }
}

int main() {
    srand(time(0)); // Seed for random number generation
    vector<Player> players = initializePlayers();

    cout << "Welcome to Ludo!\n";

    while (true) {
        // Each player takes a turn
        for (Player& player : players) {
            cout << "Player " << player.token << "'s turn. Press Enter to roll the die.";
            cin.get(); // Wait for player to press Enter
            int steps = rollDie();
            cout << "You rolled a " << steps << ". ";
            if (steps == 6 && player.position == -1) {
                cout << "You can now enter the board!\n";
                player.position = 0;
            } else if (player.position != -1) {
                movePlayer(player, steps);
                cout << "You moved to position " << player.position << ".\n";
            } else {
                cout << "You need a 6 to enter the board.\n";
            }

            printBoard(players); // Display the current state of the board

            // Check if a player has won
            for (const Player& p : players) {
                if (p.position == BOARD_SIZE - 1) {
                    cout << "Player " << p.token << " wins!\n";
                    return 0; // End the game
                }
            }
        }
    }

    return 0;
}

