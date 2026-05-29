//#include <windows.h>
//#include <stdio.h>
//
//void gotoxy(int x, int y) {
//    COORD coord;
//    coord.X = x;
//    coord.Y = y;
//    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
//}
//
//int main() {
//    // Print 'P' at top-left
//    gotoxy(0, 0);
//    printf("P");
//
//    // Print 'A' at top-center
//    gotoxy(40, 0); // Assuming console width is 80
//    printf("A");
//
//    // Print 'K' at top-right
//    gotoxy(80, 0); // Assuming console width is 80
//    printf("K");
//
//    // Print 'I' at middle-left
//    gotoxy(0, 12); // Assuming console height is 25
//    printf("I");
//
//    // Print 'S' at middle-right
//    gotoxy(80, 12); // Assuming console width is 80 and height is 25
//    printf("S");
//
//    // Print 'T' at bottom-left
//    gotoxy(0, 25); // Assuming console height is 25
//    printf("T");
//
//    // Print 'A' at bottom-center
//    gotoxy(40, 25); // Assuming console width is 80 and height is 25
//    printf("A");
//
//    // Print 'N' at bottom-right
//    gotoxy(80, 25); // Assuming console width is 80 and height is 25
//    printf("N");
//
//    // Move each character to the center
//    for(int i = 0; i <= 40; i++) {
//        // Clear previous characters
//        gotoxy(i - 1, 0); printf(" ");
//        gotoxy(80 - i, 0); printf(" ");
//        gotoxy(i - 1, 12); printf(" ");
//        gotoxy(80 - i, 12); printf(" ");
//        gotoxy(i - 1, 25); printf(" ");
//        gotoxy(80 - i, 25); printf(" ");
//
//        // Print new characters
//        gotoxy(i, 0); printf("P");
//        gotoxy(80 - i, 0); printf("A");
//        gotoxy(i, 12); printf("K");
//        gotoxy(80 - i, 12); printf("I");
//        gotoxy(i, 25); printf("S");
//        gotoxy(80 - i, 25); printf("T");
//
//        Sleep(500); // Pause for 500 milliseconds
//    }
//
//    return 0;
//}


#include <windows.h>
#include <stdio.h>

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    // Initial positions of the characters
    int positions[8][2] = {
        {5, 5}, // 'P'
        {40, 5}, // 'A'
        {80, 5}, // 'K'
        {5, 12}, // 'I'
        {80, 12}, // 'S'
        {5, 25}, // 'T'
        {40, 25}, // 'A'
        {80, 25} // 'N'
    };

    // Target position (center of the console)
    int targetX = 40;
    int targetY = 12;

    // Move each character to the center
    for(int step = 0; step <= 40; step++) {
        for(int i = 0; i < 8; i++) {
            // Clear previous character
            gotoxy(positions[i][0], positions[i][1]);
            printf(" ");

            // Update position
            if(positions[i][0] < targetX) positions[i][0]++;
            else if(positions[i][0] > targetX) positions[i][0]--;
            if(positions[i][1] < targetY) positions[i][1]++;
            else if(positions[i][1] > targetY) positions[i][1]--;

            // Print character at new position
            gotoxy(positions[i][0], positions[i][1]);
            printf("%c", "PAKISTAN"[i]);
        }

        Sleep(500); // Pause for 500 milliseconds
    }

    return 0;
}


