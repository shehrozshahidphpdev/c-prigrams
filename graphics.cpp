#include <graphics.h>
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    int x = getmaxx() / 2;
    int y = getmaxy() / 2;
    int radius = 100;
    circle(x, y, radius);
    
//    int color;
//    char BLUE;
//   setcolor ( color );
//   color(BLUE);
 

//closegraph();
}

