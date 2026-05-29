#include<iostream>
using namespace std;
int main(){
int choice;
int   months, charges ;
  cout << "The menu of the health club is:" << endl;
    cout << "1: Standard adult membership" << endl;
    cout << "2: Child membership" << endl;
    cout << "3: Senior citizen membership" << endl;
    cout << "4: Quit the program" << endl;
    cout << "Enter your choice: ";
cin >> choice;
if ( choice >= 1 && choice <= 3 ){
		cout << " for how many  months : ";
		cin >> months ;
switch(choice){
	case 1 :
		charges = months * 50;
		break;
	case 2 :
		charges = months * 20;
		break;
	case 3 :
		charges = months * 30;
		break;
}
cout << " the total charges are RS "<< charges << endl;
}
else if( choice == 4 ) {
	cout << "valid choices are are from 1 to 4 \n ";
	cout << "quit the program and try again \n ";
}

}

