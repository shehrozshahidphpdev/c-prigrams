
#include <iostream>
#include <string>

using namespace std;

class RBI {
protected:
    double minInterestRate;

public:
    RBI(double rate) : minInterestRate(rate) {}

    virtual void displayInfo() = 0;

    double getMinInterestRate() const {
        return minInterestRate;
    }
};

class Account {
public:
    string accountNumber;
    double balance;
    double interestRate;

public:
    Account(string accNum, double bal, double rate) : accountNumber(accNum), balance(bal), interestRate(rate) {}

    virtual void displayInfo() = 0;

    virtual double calculateInterest() const {
        return balance * (interestRate / 100);
    }

    string getAccountNumber() const {
        return accountNumber;
    }

    double getBalance() const {
        return balance;
    }

    double getInterestRate() const {
        return interestRate;
    }
};

class Customer {
protected:
    string name;
    string address;
    Account *account;

public:
    Customer(string n, string addr, Account *acc) : name(n), address(addr), account(acc) {}

    void displayInfo() {
        cout << "Customer Name: " << name << endl;
        cout << "Customer Address: " << address << endl;
        account->displayInfo();
    }

    void deposit(double amount) {
        account->balance += amount;
        cout << "Deposit Successful. New balance: " << account->getBalance() << endl;
    }

    void withdraw(double amount) {
        if (amount <= account->getBalance()) {
            account->balance -= amount;
            cout << "Withdrawal Successful. New balance: " << account->getBalance() << endl;
        } else {
            cout << "Insufficient balance." << endl;
        }
    }

    void displayInterest() {
        double interest = account->calculateInterest();
        cout << "Interest earned: " << interest << endl;
    }
};

class SBI : public RBI, public Account {
public:
    SBI(string accNum, double bal) : RBI(4.0), Account(accNum, bal, 4.0) {}

    void displayInfo() override {
        cout << "Bank: State Bank of India (SBI)" << endl;
        cout << "Account Number: " << getAccountNumber() << endl;
        cout << "Balance: " << getBalance() << endl;
        cout << "Interest Rate: " << getInterestRate() << "%" << endl;
        cout << "Minimum Interest Rate (RBI): " << getMinInterestRate() << "%" << endl;
    }
};

int main() {
    Account *sbiAccount = new SBI("SBI12345", 5000.0);
    Customer customer("John Doe", "123 Main St", sbiAccount);

    cout << "Customer Information:" << endl;
    customer.displayInfo();

    cout << endl << "Depositing 2000:" << endl;
    customer.deposit(2000.0);

    cout << endl << "Withdrawing 3000:" << endl;
    customer.withdraw(3000.0);

    cout << endl << "Displaying interest earned:" << endl;
    customer.displayInterest();

    delete sbiAccount;

    return 0;
}
