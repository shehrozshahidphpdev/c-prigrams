#include <iostream>
#include <windows.h> // for Sleep function

using namespace std;

int main() {
    const int width = 40; // width of the console
    const int height = 20; // height of the console
    string word = "Pakistan";

    for (int y = 0; y < height / 2; y++) {
        for (int x = 0; x < width; x++) {
            if (x == width / 2 - word.length() / 2 && y == height / 2) {
                cout << word;
                x += word.length(); // skip the length of the word
            } else {
                cout << " ";
            }
        }
        cout << "\n";
        Sleep(500); // pause for 500 milliseconds
        system("CLS"); // clear the console
    }

    // print the final state
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            if (x == width / 2 - word.length() / 2 && y == height / 2) {
                cout << word;
            } else {
                cout << " ";
            }
        }
        cout << "\n";
    }

    return 0;
}

