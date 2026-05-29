#include <iostream>
using namespace std;

int main() {
    int n = 999;
    int a = n / 100;
    int b = n % 100 / 10;
    int c = n % 10;

    if (a != 0) {
        if (a == 1) {
            cout << "One Hundred ";
        }
       if (a == 2) {
            cout << "Two Hundred ";
        }
      		 if (a == 3) {
            cout << "Three Hundred ";
        }
       if (a == 4) {
            cout << "Four Hundred ";
        }
        if (a == 5) {
            cout << "Five Hundred ";
        }
    if (a == 6) {
            cout << "Six Hundred ";
        }
        if (a == 7) {
            cout << "Seven Hundred ";
        }
        if (a == 8) {
            cout << "Eight Hundred ";
        }
        if (a == 9) {
            cout << "Nine Hundred ";}
        
    }

    if (b != 0 && b != 1) {
        if (b == 2) {
            cout << "Twenty ";
        }
           if (b == 3) {
            cout << "Thirty ";
        }
        if (b == 4) {
            cout << "Forty ";
        }
           if (b == 5) {
            cout << "Fifty ";
        }
        if (b == 6) {
            cout << "Sixty ";
        }
           if (b == 7) {
             cout << "Seventy ";
        }
	if (b == 8) {
            cout << "Eighty ";
        }
        if (b == 9) {
            cout << "Ninety ";
        }
    }

    		if (b == 1 && c != 0) {
        if (c == 1) {
            cout << "Eleven";
        }
        if (c == 2) {
            cout << "Twelve";
        }
        if (c == 3) {
            cout << "Thirteen";
        }
       			 if (c == 4) {
            cout << "Fourteen";
        }
    if (c == 5) {
            cout << "Fifteen";
        }
        if (c == 6) {
            cout << "Sixteen";
        }
        if (c == 7) {
            cout << "Seventeen";
        }
           if (c == 8) {
            cout << "Eighteen";
        }
        if (c == 9) {
            cout << "Nineteen";
        }
     
    }

         if (b != 1 && c != 0) {
        if (c == 1) {
            cout << "One";
        }
             if (c == 2) {
            cout << "Two";
        }
    if (c == 3) {
            cout << "Three";
        }
        if (c == 4) {
            cout << "Four";
        }
        if (c == 5) {
            cout << "Five";
        }
         if (c == 6) {
            cout << "Six";
        }
    if (c == 7) {
            cout << "Seven";
        }
         if (c == 8) {
            cout << "Eight";
        }
            if (c == 9) {
            cout << "Nine";
        }
    }

  
}
