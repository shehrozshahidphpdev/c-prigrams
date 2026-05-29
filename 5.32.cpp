#include<iostream>
using namespace std;
int main(){
char character ;
int number ;
cout << "1 for ascii number to character : "<<endl;
cout << "2 for character to ascii number : "<<endl;
int choice ;
cout << " enter your choice : ";
cin >> choice ;
switch( choice ){
	case 1:
		cout <<" enter the  number : ";
		cin >> number;
//		number = character;
//	cout << " the  ascii number "<<number<< " to character is"<< character<<endl;
 	cout << " the corresponding character is : " << char(number)<<endl;
		break;
	case 2:
		character = number;
		cout << " enter the character to convert : ";
		cin >> character;
		cout << " the  character "<<character<< " to ascii number  is"<< number<<endl;
		break;
		default:
			cout << " invalid choice";
}

}

