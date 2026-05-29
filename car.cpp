#include <graphics.h>
#include <conio.h>

int main() {
    
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    int x = 100, y = 200, radius = 50;
          for(int i = 1; i<=15;i++){
 circle(x, y, radius);
 //circle()	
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
//#include <graphics.h>
//#include <conio.h>
//
//int main() {
//    int gd = DETECT, gm;
//    initgraph(&gd, &gm, "");
//
//    int x1 = 200, y1 = 300, radius = 20, x2 = 300, y2 = 300; 
//	int left = 150, top = 250, right = 350, bottom = 300;
//    for (int i = 1; i <= 500; i++) {
//        setcolor(BLACK);
//        circle(x1, y1, radius);
//        circle(x2, y2, radius);
//        rectangle(left, top, right, bottom);
//
//        x1++;
//        x2++;
//        left++;
//        right++;
//        
//        setcolor(WHITE);
//        circle(x1, y1, radius);
//        circle(x2, y2, radius);
//        rectangle(left, top, right, bottom);
//
//        delay(10);
//    }
//    
//
//    getch();
//    closegraph();
//}

