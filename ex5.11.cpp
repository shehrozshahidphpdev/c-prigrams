#include<iostream>
using namespace std;

int main() {
    int marks;
    float perc;
    
    cout << "Enter marks: ";
    cin >> marks;
    
    perc = (static_cast<float>(marks) / 1100) * 100;
    
    cout << "Your percentage is: " << perc << "%" << endl;

    if(perc >= 80) {
        cout << "Your grade is A+";
    }
    else if(perc >= 70) {
        cout << "Your grade is A";
    }
    else if(perc >= 60) {
        cout << "Your grade is B";
    }
    else if(perc >= 50) {
        cout << "Your grade is C";
    }
    else if(perc >= 40) {
        cout << "Your grade is D";
    }
    else if(perc >= 33) {
        cout << "Your grade is E";
    }
    else {
        cout << "Your grade is F";
    }

    return 0;
}

