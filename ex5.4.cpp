#include<iostream>
using namespace std;
int main(){
char choice;
int side , base , height ,area;
cout << " s for compute the area of the square";
cout << " t for compute the area of the triangle"<< endl;
cout << " enter your choice ";
cin >> choice;
switch ( choice){
	case 's':
		cout << " enter the side of the square : "<< endl;
		cin >> side;
		area = side * side;
		cout << " the area of the square is " << area << endl;
		break;
		case 't':
			cout << " enter base "<< endl;
			cin >> base;
			cout << " enter height "<< endl;
			cin >> height;
			area = 1/2 * base * height ;
			cout << " the area of the triangle is "<< area << endl;
			default:
				cout << " invalid choice";
}

}

