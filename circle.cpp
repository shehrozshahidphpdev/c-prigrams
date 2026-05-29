#include <graphics.h>
#include <conio.h>

int main() {
    
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    
    int x = 300, y = 200, radius = 50;
          for(int i = 1; i<=15;i++){
 circle(x, y, radius);	
        x++;
        
	}

 	
    
    rectangle(20,20,40,40);
	line(100,100,200,100);
	arc(150,150,0,180,100);
    // mode
    getch();
   // closegraph();

    return 0;
}

