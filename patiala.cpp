#include<graphics.h>

int main(){
	int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    
    rectangle(100,200,200,400);
    line(150,100,200,200);
    line(80,100,150,200);
    
    getch();
    closegraph();
}  
