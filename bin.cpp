#include <stdio.h>
#include <windows.h>

int main() {
    HANDLE hOut;
    COORD NewSBSize;
    int SBWidth, SBHeight;
    SMALL_RECT DisplayArea;
    COORD Position;
    char *Message = "PAKISTAN";

    hOut = GetStdHandle(STD_OUTPUT_HANDLE);

    // Get the current screen buffer size and window position.
    CONSOLE_SCREEN_BUFFER_INFO SBInfo;
    GetConsoleScreenBufferInfo(hOut, &SBInfo);
    SBWidth = SBInfo.dwSize.X;
    SBHeight = SBInfo.dwSize.Y;

    // Calculate the position to center the message.
    Position.X = (SBWidth - strlen(Message)) / 2;
    Position.Y = SBHeight / 2;

    // Set the cursor position and print the message.
    SetConsoleCursorPosition(hOut, Position);
    printf("%s", Message);

    return 0;
}

