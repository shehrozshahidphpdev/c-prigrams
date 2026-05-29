
#include <graphics.h>
#include <conio.h>

int main() {
	    int graphic_driver = DETECT, graphic_mode;

    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int x1 = 200, y1 = 300, radius = 20, x2 = 300, y2 = 300; 
	int left = 150, top = 250, right = 350, bottom = 300;
	int x = 250, y=250 , stangle =0 , endangle =180 , radius2 =50 ;
//	x = getmaxx() / 2;
//    y = getmaxy() / 2;
//	setbkcolor(4);
//    setcolor(15);
    for (int i = 1; i <= 500; i++) {
        setcolor(BLACK);
        circle(x1, y1, radius);
        circle(x2, y2, radius);
        rectangle(left, top, right, bottom);
        arc(x,y,stangle,endangle,radius2);

        x1++;
        x2++;
        left++;
        right++;
        x++;
        
        setcolor(WHITE);
        circle(x1, y1, radius);
        circle(x2, y2, radius);
        rectangle(left, top, right, bottom);
        arc(x,y,stangle,endangle,radius2);

        delay(10);
    }
    
//	line(100,100,200,100);
		//arc(250,250,0,180,50);
    getch();
    closegraph();
    
}

