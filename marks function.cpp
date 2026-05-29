#include<iostream>
using namespace std;
char calculategrade( int marks ){
	
	if ( marks >= 91 && marks <=100){
	return 'A';
}
else if ( marks >= 91 && marks <=100){
	return 'B';
}
else if ( marks >=81 && marks <=90){
	return 'C';
}
else if ( marks >= 71 && marks <=80){
	return 'D';
}
}



int main(){
	int marks;
	cout << "   enter your marks  ";
	cin >> marks ;
	
char grade = calculategrade (marks); 
switch (grade){
	case 'A':
		cout << " your grade is A";
		break;
		case 'B':
		cout << " your grade is B";
		break;
		case 'C':
		cout << " your grade is C";
		break;
		case 'D':
		cout << " your grade is D";
		break;
}
}

