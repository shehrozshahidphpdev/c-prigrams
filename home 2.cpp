#include<graphics.h>

int main(){
	int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    
    rectangle(100,200,150,400);
    //line()
  getch();
closegraph();


}  
