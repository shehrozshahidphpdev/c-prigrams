#include<iostream>
using namespace std;
int main() {
		int a,b,c;
    char caseType;
    cout << "Enter the type of the triangle: " << endl;
    cout << "I for isosceles" << endl;
    cout << "E for equilateral" << endl;
    cout << "S for scalene" << endl;
    cin >> caseType;

    switch (caseType) {
	case 'I':
		cout << " enter the sides of the isoceles : ";
		cout << " enter first side : "<<endl;
		cin >> a;
		cout << " enter second side : "<<endl;
		cin >> b;
		cout << " enter third side : "<<endl;
		cin >> c;
		break;
		case 'E':
		cout << " enter the sides of the equilateral : ";
		cout << " enter first side : "<<endl;
		cin >> a;
		cout << " enter second side : "<<endl;
		cin >> b;
		cout << " enter third side : "<<endl;
		cin >> c;
		break;
		case 'S':
		cout << " enter the sides of the scalene : ";
		cout << " enter first side : "<<endl;
		cin >> a;
		cout << " enter second side : "<<endl;
		cin >> b;
		cout << " enter third side : "<<endl;
		cin >> c;
		break;
}
if (a==b==c){
	cout << " its a equilateral triangle";
	
}
else if(a==b || b==c ){
	cout << " its a isoceles triangle";
}
else{
	cout << " its a scalnen triangle";
}
}


