#include <iostream>
#include <vector>
#include <algorithm> // Include the algorithm header for the count function

using namespace std;

// Function to draw the Tic Tac Toe board
void drawBoard(const vector<char>& board) {
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "-----------" << endl;
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "-----------" << endl;
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;
}

// Function to check if a player has won
bool checkWin(const vector<char>& board, char symbol) {
    // Check rows
    for (int i = 0; i < 9; i += 3) {
        if (board[i] == symbol && board[i + 1] == symbol && board[i + 2] == symbol) {
            return true;
        }
    }

    // Check columns
    for (int i = 0; i < 3; ++i) {
        if (board[i] == symbol && board[i + 3] == symbol && board[i + 6] == symbol) {
            return true;
        }
    }

    // Check diagonals
    if ((board[0] == symbol && board[4] == symbol && board[8] == symbol) ||
        (board[2] == symbol && board[4] == symbol && board[6] == symbol)) {
        return true;
    }

    return false;
}

int main() {
    vector<char> board(9, ' '); // Initialize an empty board
    char currentPlayer = 'X';   // Player 'X' starts the game

    cout << "Welcome to Tic Tac Toe!\n";
    cout << "Player 'X' goes first.\n\n";

    int move;
    bool gameOver = false;

    // Main game loop
    while (!gameOver) {
        // Draw the board
        drawBoard(board);

        // Player makes a move
        cout << "\nPlayer '" << currentPlayer << "', enter your move (1-9): ";
        cin >> move;

        // Check if the move is valid
        if (move < 1 || move > 9 || board[move - 1] != ' ') {
            cout << "Invalid move! Please try again.\n";
            continue;
        }

        // Update the board with the player's move
        board[move - 1] = currentPlayer;

        // Check if the current player has won
        if (checkWin(board, currentPlayer)) {
            drawBoard(board);
            cout << "\nPlayer '" << currentPlayer << "' wins! Congratulations!\n";
            gameOver = true;
        } else if (count(board.begin(), board.end(), ' ') == 0) {
            // Check if the game is a draw
            drawBoard(board);
            cout << "\nThe game is a draw!\n";
            gameOver = true;
        }

        // Switch to the other player
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    return 0;
}

