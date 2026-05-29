#include<iostream>
using namespace std;
int main(){
float a,b ;
cout << " enter a float number ";
cin >> a;
cout << " enter a second float number ";
cin >> b;
char o;
cout << "enter a operator ";
cin >>o;
switch(o){
	case '+':
		cout << a+b;
		break;
		case '-':
		cout << a-b;
		break;
		case '*':
		cout << a*b;
		break;
		case '/':
			if ( b==0){
				cout << " div by zero ";
			}
			else
			cout << a/b;
			break;
			default :
				cout << " invalid values";
		}
}

