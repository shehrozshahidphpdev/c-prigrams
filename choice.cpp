#include<iostream>
using namespace std;
int main(){
	int charges,months,choice;
	cout << "Choice                         Charges per month" << endl;
	cout << "1 : Standard Adult Membership      Rs 50" << endl;
	cout<< "2 : child memebership               Rs 20" <<endl;
	cout<< "3 : senior citizen membership       Rs 30" <<endl;
	cout<<" enter your choice : ";
	cin>>choice;
	cout<<" for how many months : ";
	cin>>months;
	if( choice == 1)
	{
	cout<<" standard adult membership " << endl;
	charges = months*50;
	cout << "your total charges is : " << charges;
}
	else if(choice == 2)
	{
	cout<<"child membership";
}
	else
	{
	cout<<" senior citizen membership ";
}
	
	
}
