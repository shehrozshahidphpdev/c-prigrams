#include<iostream>
using namespace std;
int main(){

int n , months ;
cout << " the menu of the health club is ";
cout << "1 : standard adult membership \n ";
cout << "2 : child membership \n";
cout << "3 : senior citizen  membership \n";
cout << "4 : quit the progam \n";
cout << " enter your choice : ";
cin >> n;
if ( choice >= 1 && choice <= 3 ){
		cout << " for how many  months : ";
		cin >> months ;
switch(n){
	case 1 :
		charges = months * 50;
		break;
	case 1 :
		charges = months * 20;
		break;
	case 1 :
		charges = months * 30;
		break;
}
cout << " the total charges are RS "<< charges << endl;
}
else if( choice == 4 ) {
	cout << "valid choices are are from 1 to 4 \n ";
	cout << " quit the program and try again \n ";
}

}

