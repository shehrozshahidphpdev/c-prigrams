#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter your marks: ";
    cin >> marks;

    if (marks >= 90) {
        cout << "Your grade is A+";
    }
    if (marks >= 80)
        cout << "Your grade is A";
    if (marks >= 70)
        cout << "Your grade is B";
    if (marks >= 60)
        cout << "Your grade is C";
    if (marks >= 50)
        cout << "Your grade is D";
    if (marks < 50)
        cout << "Your grade is F";

    
}

