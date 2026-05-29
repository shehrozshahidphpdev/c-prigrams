#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter your marks: ";
    cin >> marks;

    if (marks >= 90) {
        cout << "Grade: A";
    }
    if (marks >= 80) {
        cout << "Grade: B";
    }
    if (marks >= 70 ) {
        cout << "Grade: C";
    }
    if (marks >= 60) {
        cout << "Grade: D";
    }
    if (marks < 50) {
        cout << "Grade: F";
    }

    
}

