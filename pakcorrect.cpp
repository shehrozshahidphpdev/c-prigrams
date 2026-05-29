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
  c.X = 2;
c.Y = 1;
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
int a1 = 2;
for(int i = 1;  i <= 15 ; i++){
    if(i > 1) { 
        c.X = a1 - 4; 
        c.Y = i - 1; 
        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE), c);
//        printf(" "); 
    }
    c.X = a1;
    c.Y = i;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("P");  
    Sleep(500);
    a1+=4;
}


    
//COORD c;
    c.X = 59; // Fixed X-position
    for (int i = 1; i <= 15; i++) {
        // Move cursor to the new position
        c.Y = i;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);

        // Print 'A' at the current position
        printf("A");
        Sleep(500);

        // Clear the previous position
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
        printf(" ");
    }

    // Print 'A' at the last position
    c.Y = 15;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("A");
//    return 0;

    
  c.X = 118;
c.Y = 1;
int a5  = 116;
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
for(int i = 1; i <= 15 ; i++){
    c.X = a5;
    c.Y = i;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("K");
    Sleep(500); 

    // Clear the current position before moving to the next one
    if(i != 15){
        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE), c);
        printf(" ");
    }
    a5-=4;
}


   c.X = 2;
c.Y = 15;
int j = 5;
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
for(int i = 1; i <= 15 ; i++){
    c.X = j;
    c.Y = 15;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("I");
    Sleep(500); 

    // Clear the current position before moving to the next one
    if(i != 15){
        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE), c);
        printf(" ");
    }
    j+=4;
}

    
    // to print s 
    
    c.X = 118;
c.Y = 15;
j = 118;
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
for(int i = 1; i <= 15 ; i++){
    c.X = j;
    c.Y = 15;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("S");
    Sleep(500); 

    // Clear the current position before moving to the next one
    if(i != 15){
        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE), c);
        printf(" ");
    }
    j-=4;
}

    
    c.X = 2;
    c.Y = 30;
int t = 30,tc = 6;
int tb = 30,tcb =6;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    	for(int i = 1; i <= 15 ; i++){
		c.X = tc;
	    c.Y = t;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("T");
	      Sleep(500); 
	    
		t--;
		tc+=4;
		tb--;
		tcb-=4;
		c.X = tcb;
	    c.Y = tb;
	    SetConsoleCursorPosition(
	        GetStdHandle(STD_OUTPUT_HANDLE), c);
	    printf("m");
	    
    }
    
    // to print bottom a
    
     c.X = 64;
c.Y = 29;
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
for(int i = 29; i >= 15 ; i--){
    c.X = 64;
    c.Y = i;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("A");
    Sleep(500); 

    // Clear the current position before moving to the next one
    if(i != 15){
        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE), c);
        printf(" ");
    }
}



    //  to print N
    
  c.X = 118; // Adjust this value based on your console width
c.Y = 29;
t = 28, tc = 118; // Adjust this value based on your console width
SetConsoleCursorPosition(
    GetStdHandle(STD_OUTPUT_HANDLE), c);
for(int i = 1; i <= 14 ; i++){
    c.X = tc;
    c.Y = t;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), c);
    printf("N");
    Sleep(500); 

    // Clear the current position before moving to the next one
    if(i != 14){
        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE), c);
        printf(" ");
    }
    t--;
    tc-=4;
}


    }

