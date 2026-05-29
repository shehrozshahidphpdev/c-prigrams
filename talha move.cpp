#include <iostream>
#include <windows.h> 
#include <time.h>

using namespace std;

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}
void delay(int delay)

{

int now=time(NULL);

int later=now+delay;

while(now<=later)now=time(NULL);

}
 main() {
 	gotoxy(2,1);
 	cout<<"T";
// 	delay(50);
 	gotoxy(31,1);
 	cout<<"A";
// 	delay(50);
 	gotoxy(60,1);
 	cout<<"L";
// 	delay(50);
 	gotoxy(89,1);
 	cout<<"H";
// 	delay(50);
 	gotoxy(118,1);
 	cout<<"A";
 	int a=0,b=0,c=0,d=0,e=0,a1=2,a2=31,a4=89,a5=118,m=0,aa=0,ab=29,ac=91,ad=122;
		 for(int i=1;i<=15;i++){
						gotoxy(a1,i);
						cout<<"T";
						gotoxy(m,a);
						cout<<" ";
						a++;
						a1+=4;
						aa+=4;
						m=aa-2;
							delay(.5);
	 }
									 for(int i2=1;i2<=15;i2++){
								 		gotoxy(a2,i2);
								 		cout<<"A";
								 		gotoxy(ab,b);
								 		cout<<" ";
								 		b++;
								 		a2+=2;
								 		ab+=2;
								 			delay(.5);
 	}
														 	for(int i3=1;i3<=15;i3++){
														 		gotoxy(60,i3);
														 		cout<<"L";
														 		gotoxy(60,c);
														 		cout<<" ";
														 		c++;
																	delay(.5); 	
			
}
																					for(int i4=1;i4<=15;i4++){
																		 		gotoxy(a4,i4);
																		 		cout<<"H";
																		 		gotoxy(ac,d);
																		 		cout<<" ";
																		 		d++;
																		 		a4-=2;
																		 		ac-=2;
																		 			delay(.5);
 }
																							 	for(int i5=1;i5<=15;i5++){
																							 		gotoxy(a5,i5);
																							 		cout<<"A";
																							 		gotoxy(ad,e);
																							 		cout<<" ";
																							 		e++;
																							 		a5-=4;
																							 		ad-=4;
																							 			delay(.5);
 }
}
