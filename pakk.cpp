//#include<stdio.h>
//#include<conio.h>
//#include<windows.h>
//#include<iostream>
//#include <dos.h>
//void gotoxy(short x, short y); 
//using namespace std;
//
//int main(){
//  	COORD c;
//    c.X = 5;
//    c.Y = 50;
//    SetConsoleCursorPosition(
//        GetStdHandle(STD_OUTPUT_HANDLE), c);
//    printf("P");
//
//    c.X = 70;
//    c.Y = 1;
//    SetConsoleCursorPosition(
//        GetStdHandle(STD_OUTPUT_HANDLE), c);
//    printf("A");
//
//	for(int i = 1 ; i<=20 ; i++){
//		c.X = 70;
//	    c.Y = i;
//	    SetConsoleCursorPosition(
//	        GetStdHandle(STD_OUTPUT_HANDLE), c);
//	    printf("A");
//	    //sleep(1000);
//	}
//	c.X =1;
//	c.Y = 100;
//	SetConsoleCursorPosition(
//        GetStdHandle(STD_OUTPUT_HANDLE), c);
//    printf("K");
//    	for(int i = 1 ; i<=20 ; i++){
//		c.X = 80;
//	    c.Y = i;
//	     SetConsoleCursorPosition(
//	        GetStdHandle(STD_OUTPUT_HANDLE), c);
//	    printf("K");
//	}
////	 int consoleWidth = 80; // Adjust this to your console's width
////    char letter = 'A';{
////    	cout << setw(consoleWidth / 2) << letter <<endl;
////	}
////
////   
//
//	}
//
////		c.X =1;
////	    c.Y = 50;
////	SetConsoleCursorPosition(
////        GetStdHandle(STD_OUTPUT_HANDLE), c);
////    printf("I");
////    	for(int i = 1 ; i<=20 ; i++){
////		c.X = 1;
////	    c.Y = i;
////	     SetConsoleCursorPosition(
////	        GetStdHandle(STD_OUTPUT_HANDLE), c);
////	    printf("I");
////	}
// 
//   
//
//
//			
//
//
////void gotoxy(short x, short y)                                                     
////{
//// COORD pos ={x,y};
//// SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
////}
#include<stdio.h>
#include<conio.h>
#include<windows.h>
#include<iostream>
#include <dos.h>
#include<unistd.h>
void gotoxy(short x, short y); 
using namespace std;

int main(){
	int sleep;
  	COORD c;
    c.X = 0;
    c.Y = 0;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("P");
   int k =1;
    	for(int i = 1;  i<=10 ; i++){
		c.X = k;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("P");
	      Sleep(500); 
	      
        c.X = k;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf(" ");  
	    k+=2;
    }


 //to print A

    c.X = 20;
    c.Y = 1;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("A");

	for(int i=1  ; i<=10; i++){
		c.X = 20;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("A");
	    Sleep(500);
	    c.X = 20;
	    c.Y = i-1;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	   // printf(" ");
	   cout << " ";
	}

	 // to print k
	
	

c.X = 39;
c.Y = 1;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
printf("K");

 k = 39;
int l = 1;
for(int i=1 ;i<=9 ; i++){
    // erase the 'K' from the previous position
    c.X = k;
    c.Y = l;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf(" ");

    // move to the new position and print 'K'
    l++;
    k -= 2;
    c.X = k;
    c.Y = l;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("K");
    Sleep(500);
}

	
     //to print I

c.Y = 10;

for(int i=0; i<=24; i+=3){
    // erase the 'I' from the previous position
    c.X = i-3;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("   ");

    // move to the new position and print 'I'
    c.X = i;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("I");
    Sleep(500);
}

     
     // to print s
     c.Y = 10;

for(int i=13; i>=0; i--){
    c.X = 23 + i; // start from 48 and decrement
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("S");
    Sleep(500);
    printf(" "); // erase the current position before moving to the next
}
     
    


// to print T
c.X = 5;
c.Y = 25; 
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
printf("T");

k = 15;
int tt = 19;
for(int i = 1 ; i <= 10; i++){ 
    c.X = k;
    c.Y = tt;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("T");
    Sleep(500);
tt--;
k++;
    c.X = 5;
    c.Y = 25 + 1;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf(" ");
    // k += 2; 
}




// to print A

for(int i = 5;  i >= 0; i++){ 
    c.X = 26;
    c.Y = 19;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("A");
    Sleep(500);
    c.X = 26;
    c.Y = i + 1;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf(" ");
}

// to print N
c.X = 41;
c.Y = 5; 
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
printf("N");

k = 41;
l = 5; 
for(int i = 1; i <= 5; i++){
    c.X = k;
    c.Y = l;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("N");
    Sleep(500);
    k -= 2;
    l--;
}


     
}









	    
	/*
		
	c.X =45;
	c.Y = 100;
	SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("K");
    	for(int i = 9 ; i<=10 ; i++){
		c.X = 45;
	    c.Y = i;
	     SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("K");
	    Sleep(500);
	    
	   
	}

   	
   
    for(int i = 50 ; i<=50 ; i++){
		c.X = i;
	    c.Y = 10;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("I");
	    Sleep(500);
	   
	}

   	
    for(int i = 9 ; i<=10 ; i++){
		c.X = 55;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("S");
	    Sleep(500);
	 
	}

   	
    for(int i = 9 ; i<=10 ; i++){
		c.X = 59;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("T");
	    Sleep(500);
	  
	}



 
    for(int i = 9 ; i<=10 ; i++){
		c.X = 60;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("A");
	   Sleep (500);
	 
	}




    for(int i = 1 ; i<=20 ; i++){
		c.X = 120;
	    c.Y = i;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("N");
	    Sleep(500);
	}
*/




