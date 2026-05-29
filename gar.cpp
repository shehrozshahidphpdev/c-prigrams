#include <iostream>
using namespace std;

int main() {
    int num, sum = 0;
    cout << "Enter numbers (enter a negative number to stop): ";

    while (true) {
        cin >> num;
        if (num < 0) {
            break;
        }
        sum += num;
    }

    cout << "The sum of the input numbers is: " << sum << endl;
    return 0;
}

