#include<iostream>
using namespace std;

int main() {
    float a, b;
    int c;
    a = 10.5;
    b = 56.7;

    // Cast the floating-point numbers to integers before using the modulo operator
    c = (int)a % (int)b;

    cout << "Result is " << c << endl; 

    return 0;
}

