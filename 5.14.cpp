#include<iostream>
using namespace std;
int main(){

int radius , area , cir;
cout << " enter radius : ";
cin >> radius ;
int choice;
cout << " enter 1 for raea and 2 for circumference : ";
cin >> choice;
if ( choice == 1){
	area = 3.14 *radius  * radius ;
	cout << " the area is : "<< area ;
	}
else if ( choice == 2){
	cir = 2*3.14 *radius ;
	cout << " the cir is : "<< cir ;
	}
else 
cout << " invalid choice";
}

