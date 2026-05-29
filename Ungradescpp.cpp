#include<iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter your marks: ";
    cin >> marks;

    if (marks >= 90) {
        cout << "Your grade is 'A'";
    }
    if (marks >= 80) {
        if (marks < 90) {
            cout << "Your grade is 'B'";
        }
    }
    if (marks >= 70) {
        if (marks < 80) {
            cout << "Your grade is 'C'";
        }
    }
    if (marks >= 60) {
        if (marks < 70) {
            cout << "Your grade is 'D'";
        }
    }
    if (marks >= 50) {
        if (marks < 60) {
            cout << "Your grade is 'F'";
        }
    }
    if (marks < 50) {
        cout << "You have failed";
    }

    
}

