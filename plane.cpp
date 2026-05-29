#include<graphics.h>
#include <conio.h>


int main() {
    
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    int l1 = 300,l2 = 270 ,l3 = 150;
    int t1=200,t2=350,t3=250;
    int r1=310,r2=340,r3=450;
    int b1=350,b2=360,b3=260;
    for(int i=0 ; i<400;i++){
    	setcolor(BLACK);
    
    	rectangle(l1,t1,r1,b1);
    	
    	rectangle(l2,t2,r2,b2);
    
    
    
        rectangle(l3,t3,r3,b3);
        
        t1--;
        b1--;
		t2--;
		b2--;
		t3--;
		b3--;
       	setcolor(WHITE);
       	
	rectangle(l1,t1,r1,b1);
    	
    	rectangle(l2,t2,r2,b2);
    
        rectangle(l3,t3,r3,b3);
        delay(20);
	}
	 getch();
    closegraph();
}

