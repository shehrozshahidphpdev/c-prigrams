#include<iostream>
#include<string>
using namespace std;
class bankaccount {
	private :
		string name;
		int accountnumber;
		string accounttype;
		double balance;
		
		public:
			bankaccount(){
				cout << " enter the nmae of the depositor :";
				cin >> name;
					cout << " enter the account no of the depositor :";
				cin >> accountnumber;
					cout << " enter the acc typr of the depositor :";
				cin >> accounttype;
					cout << " enter the balance  of the depositor :";
				cin >> balance;
			}
			void deposit(int amount){
					cout << " enter the amount deposit:";
				cin >> amount ;
					amount += balance;
		
				
			}	
			void withdraw(int amount){
					cout << " enter the amount to withdraw:";
				cin >> amount ;
				if ( amount  >= balance  ){
					cout << " not enough balance "<<endl;
				}
				else {
					amount -= balance;

				}
			}
			void display(){
				cout << " the nma eof the deositor is : "<<name<<endl;
				cout << " the balance eof the deositor is : "<<balance;

			}	

};
int main(){
	bankaccount account ;
	account .deposit(0);
		account .withdraw(0);
		account .display();
}
