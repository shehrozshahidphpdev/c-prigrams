#include <iostream>
#include <windows.h>

int main() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(hConsole, &csbi);
    int center_x = csbi.srWindow.Right / 2;
    int center_y = csbi.srWindow.Bottom / 2;

    while (true) {
        COORD position = {center_x - static_cast<SHORT>(std::string("Pakistan").length()) / 2, center_y};
        SetConsoleCursorPosition(hConsole, position);
        std::cout << "Pakistan";
        Sleep(500);

        system("cls");
        Sleep(500);
    }

    return 0;
}

