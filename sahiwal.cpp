#include<graphics.h>

int main(){
	int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    
    rectangle(100,200,200,400);
    line(150,100,200,200);
    line(100,200,158,90);
    rectangle(200,200,500,400);
    line(150,100,410,100);
    line(410,100,500,200);
    rectangle(130,300,160,400);
    rectangle(30,400,40,450);
    rectangle(590,400,600,450);
    circle(35,390,20);
    circle(595,390,20);
    arc(70,50,0,180,20);
    arc(110,50,0,180,20);
    arc(110,50,0,180,20);
    
    getch();
    closegraph();
} 
 
