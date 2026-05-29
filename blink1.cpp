#include <windows.h>
#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    // Get the console window size
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);
    int consoleWidth = csbi.srWindow.Right - csbi.srWindow.Left + 1;
    int consoleHeight = csbi.srWindow.Bottom - csbi.srWindow.Top + 1;

    // Calculate the center position
    int centerX = consoleWidth / 2;
    int centerY = consoleHeight / 2;

    // The string to be moved
    string str = "PAKISTAN";

    // Initial position (top-left corner)
    int x = 0;
    int y = 0;

    while (x < centerX || y < centerY) {
        // Clear the console
        system("CLS");

        // Print the string at the current position
        gotoxy(x, y);
        cout << str;

        // Move the string towards the center
        if (x < centerX) x++;
        if (y < centerY) y++;

        // Wait for a while
        this_thread::sleep_for(chrono::milliseconds(100));
    }

    // Print the string at the center
    gotoxy(x, y);
    cout << str;

    return 0;
}

