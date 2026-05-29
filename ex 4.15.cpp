#include <iostream>
using namespace std;

int main() {
    int x, y, z;

    cout << "Enter three values: ";
    cin >> x >> y >> z;

    // Swapping values in a circular manner without using a fourth variable
    x = x + y + z;  // Sum of all three values
    y = x - (y + z);  // Now y has the original value of x
    z = x - (y + z);  // Now z has the original value of y
    x = x - (y + z);  // Now x has the original value of z

    cout << "The values after swapping are: " << x << " " << y << " " << z << endl;

    return 0;
}

