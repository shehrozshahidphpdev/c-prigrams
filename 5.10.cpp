#include<iostream>
using namespace std;

int main() {
    int salary, grade, bonus = 0; // Initialize addbonus to 0
    cout << "Enter salary: ";
    cin >> salary;
    cout << "Enter grade: ";
    cin >> grade;

    if (grade > 15) {
        bonus = salary * 50 / 100; 
    }
else
    bonus = salary + bonus; 
    salary = salary + bonus ;
    
    cout << "Total salary is: " << salary << endl;

    return 0;
}

