#include <iostream>
#include <string>
using namespace std;

struct Employee {
    string id;
    string name;
    string scale;
    double salary;
    string address;
};

const int MAX_EMPLOYEES = 100;
Employee employees[MAX_EMPLOYEES];
int employeeCount = 0;

void addEmployee() {
    if (employeeCount >= MAX_EMPLOYEES) {
        cout << "Employee database is full.\n";
        return;
    }
    Employee& newEmployee = employees[employeeCount++];
    cout << "Enter employee ID: ";
    cin >> newEmployee.id;
    cout << "Enter employee name: ";
    cin >> newEmployee.name;
    cout << "Enter employee scale: ";
    cin >> newEmployee.scale;
    cout << "Enter employee salary: ";
    cin >> newEmployee.salary;
    cout << "Enter employee address: ";
    cin >> newEmployee.address;
}

void searchEmployee() {
    string id;
    cout << "Enter employee ID to search: ";
    cin >> id;
    for (int i = 0; i < employeeCount; ++i) {
        if (employees[i].id == id) {
            cout << "Name: " << employees[i].name << endl; 
            cout << "Scale: " << employees[i].scale << endl;
            cout << "Salary: " << employees[i].salary << endl;
            cout << "Address: " << employees[i].address << endl;
            return;
        }
    }
    cout << "Employee not found." << endl;
}

void deleteEmployee() {
    string id;
    cout << "Enter employee ID to delete: ";
    cin >> id;
    for (int i = 0; i < employeeCount; ++i) {
        if (employees[i].id == id) {
            for (int j = i; j < employeeCount - 1; ++j) {
                employees[j] = employees[j + 1];
            }
            --employeeCount;
            cout << "Employee deleted" << endl;
            return;
        }
    }
    cout << "Employee not found" << endl;
}

void displayEmployees() {
    for (int i = 0; i < employeeCount; ++i) {
        cout << "Name: " << employees[i].name << endl;
        cout << "Scale: " << employees[i].scale << endl;
        cout << "Salary: " << employees[i].salary << endl;
        cout << "Address: " << employees[i].address << endl;
        cout << endl; 
    }
}

int main() {
    char choice;
    do {
        cout << "Press A to add, S to search, D to delete, P to show, or Q to quit: ";
        cin >> choice;
        switch (choice) {
            case 'A':
                addEmployee();
                break;
            case 'S':
                searchEmployee();
                break;
            case 'D':
                deleteEmployee();
                break;
            case 'P':
                displayEmployees();
                break;
            default:
                cout << "Invalid option. Please try again." << endl;
        }  
    } while (choice != 'Q');
    return 0;
}

