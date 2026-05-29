#include<iostream>
#include<string>
using namespace std;

class RBI {
public:
    string name;
    double balance;
    int account;
    int minimum_interest_rate;
    int minimum_balance_allowed;
    int maximum_withdrawal_limit;

    void info() {
        cout << "Enter the customer information: " << endl;
        cout << "\nEnter the name of the customer: ";
        cin >> name;
        cout << "Enter the balance of the customer: ";
        cin >> balance;
        cout << "Enter the minimum interest rate: ";
        cin >> minimum_interest_rate;
        cout << "Enter the minimum balance allowed: ";
        cin >> minimum_balance_allowed;
        cout << "Enter the maximum withdrawal limit: ";
        cin >> maximum_withdrawal_limit;
    }
};

class account {
protected:
    double amount;
    int balance;

public:
    void deposit(double depositAmount) {
        cout << "Enter the amount to deposit: ";
        cin >> depositAmount;
        balance += depositAmount;
    }
};

class SBI : public account, public RBI {
public:
    void withdraw(double withdrawAmount) {
        cout << "Enter the amount to withdraw: ";
        cin >> withdrawAmount;
        if (withdrawAmount >= account::balance) {
            cout << "Not enough balance" << endl;
        }
        else {
            account::balance -= withdrawAmount;
        }
    }

    void display() {
        cout << "The name of the SBI depositor is: " << name << endl;
        cout << "The remaining balance of the SBI depositor is: " << account::balance << endl;
    }
};



int main() {
    SBI s;
    s.info();
    s.deposit(1000.0);
    s.display();
}

