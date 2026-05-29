#include<graphics.h>
#include <conio.h>

int main(){
	int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    
    //for the ship front line.
    line(50,300,80,400);
    //upper line 
	line(50,300,500,320);
	// bottom line 
	line(80,400,470,400);
	//ship back line ;
	line(500,320,470,400);
	// ship design centere linr ;
	line(70,370,480,370);
		line(73,380,475,380);
		// the upper decortion line ;
		line(190,250,450,270);
		line (450,270,450,320);
		line(187,250,187,308);
		// circle ;
		circle(100,340,20);
		circle(150,340,20);
		circle(300,285,10);
		circle(330,285,10);
		circle(360,285,10);
		//pipe
rectangle(370,150,380,265);
rectangle(330,170,340,263);

getch();
closegraph();


}

