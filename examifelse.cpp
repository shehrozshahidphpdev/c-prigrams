#include<iostream>
using namespace std;
int main(){
int attendance , classesheld;
cout << " enter the number of classesheld : ";
cin >> classesheld;
cout << " enter the number of classesattend: ";
cin >> attendance;
attendance = classesheld/attendance * 100;
if ( attendance >= 75){
	cout << " yes the user is allowed to sit in the exam ";
}
else {
	cout << " sorry the user is not allowed to sit in the exam : ";
}
}

