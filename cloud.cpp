#include <graphics.h>
#include <conio.h>

// Function to draw a small cloud
void drawCloud(int x, int y, int size) {
    // Draw the main part of the cloud with arcs
    arc(x, y, 30, 150, size);        // Leftmost arc
    arc(x + size, y, 30, 150, size); // Middle-left arc
    arc(x + 2 * size, y, 30, 150, size); // Middle-right arc
    arc(x + 3 * size, y, 30, 150, size); // Rightmost arc

    // Draw additional circles for the puffy look
    circle(x + size / 2, y - size / 2, size / 2);     // Top-left puff
    circle(x + 3 * size / 2, y - size / 2, size / 2); // Top-middle puff
    circle(x + 5 * size / 2, y - size / 2, size / 2); // Top-right puff
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // Coordinates for the cloud
    int x = getmaxx() - 150; // Position on the top right
    int y = 100;
    int size = 30;

    // Draw the cloud
    drawCloud(x, y, size);

    getch();
    closegraph();
    return 0;
}

