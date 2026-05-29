
#include<iostream>
#include<string>
using namespace std;
class RBI {
public:
   static const double min_interest_rate;
   static const  double min_balance;
   static const double max_withdraw_limit;
};
 const double RBI::min_interest_rate = 4.0;
 const double RBI::min_balance = 500.0;
 const double RBI::max_withdraw_limit = 20000.0;

class Account : public RBI {
public:
    string account_number;
    double balance;

    Account(string acc_num, double bal) : account_number(acc_num), balance(bal) {}

    virtual void withdraw(double amount) = 0;
    virtual void deposit(double amount) = 0;
};
class SBI : public Account {
public:
    SBI(string acc_num, double bal) : Account(acc_num, bal) {}

    void withdraw(double amount)  {
        if (amount <= balance && amount <= max_withdraw_limit) {
            balance -= amount;
    cout<< "withdraw"<<amount<< "from the acc your current balance is"<<balance<<endl;
        } else {
        cout<<"cannot withdarw"<<amount<<"from the sbi account"<<endl;
        }
    }
    void deposit(double amount)  {
        balance += amount;
    cout<<"deposited "<<amount<<" to the sbi account yor current balance is:"<<balance<<endl;
    }
};
class Customer {
public:
    string name;
    SBI sbi_account; 
    Customer(string n,string acc_num,double bal):name(n),sbi_account(acc_num, bal){}
};
int main() {
	
    cout << " the name of the customer is ali."<<endl;
    Customer customer(" ali ", "enrg", 10000.0);
    customer.sbi_account.deposit(5000.0);
    customer.sbi_account.withdraw(3000.0);
}



