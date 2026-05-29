#include <iostream>
using namespace std;

void passByReference(int &x) {
    x = x * 2;  // Modify the original data
    cout << "Inside passByReference: " << x << endl;
    
    
}

int main() {
    int a = 10;
    passByReference(a);
    cout << "Outside passByReference: " << a << endl;  // Original 'a' is modified
    return 0;
}
"C:\wamp64\bin\mysql\mysql8.3.0\data\extras"
