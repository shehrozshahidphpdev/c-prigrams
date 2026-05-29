#include<iostream>
using namespace std;

class Travel {
private:
    int km;
    int hours;

public:
    // Constructor to initialize kilometers and hours to 0
    Travel() : km(0), hours(0) {}

    // Method to get kilometers and hours from user input
    void get() {
        cout << "Enter the kilometers: ";
        cin >> km;
        cout << "Enter the hours: ";
        cin >> hours;
    }

    // Method to display kilometers and hours
    void show() const {
        cout << "\nThe kilometers are: " << km << endl;
        cout << "The hours are: " << hours << endl;
    }

    // Method to add another Travel object's km and hours to the current object
    void add(const Travel& p) {
        km += p.km;
        hours += p.hours;
        cout << "Total traveling is " << km << " kilometers in " << hours << " hours" << endl;
    }
};

int main() {
    Travel myTravel, yourTravel;
    
    myTravel.get();
    myTravel.show();
    
    yourTravel.get();
    yourTravel.show();
    
    // Adding yourTravel details to myTravel
    myTravel.add(yourTravel);
    
    return 0;
}

