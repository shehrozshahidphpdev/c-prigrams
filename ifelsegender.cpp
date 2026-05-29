#include<iostream>
using namespace std;
int main(){
int age , gender;
const int male = 1;
const int female = 2;
cout << "enter your age :   ";
cin >> age ;
cout << " enter 1 for male staff and 2 foe the female staff : ";
cin >> gender;
if ( gender == female ){
	cout << " they work only in the urban areas";
}
else if (gender ==  male ){
	if ( age>= 30 && age<=40 ){
		cout << " they can work everywhere ";
	}
	else {
		cout << " age is not in the working age ";
	}
}
else {
	cout << " invalid gender ";
}
}

