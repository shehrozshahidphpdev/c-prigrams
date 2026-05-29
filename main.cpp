#include<iostream>
#include<graphics.h>

int main() {
    int gd = DETECT, gm; // Initialize graphics driver and mode variables
    initgraph(&gd, &gm, ""); // Initialize graphics mode

    // Set color to green
    setcolor(GREEN);

    // Draw a circle
    circle(300, 200, 100);

    // Wait for a key press before closing
    getch();

    // Close graphics mode
    closegraph();

    return 0;
}

