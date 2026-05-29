#include<iostream>
using namespace std;
bool iseligibletovote( int age){
	if (age >= 18){
		return true;
	}
	else {
		return false;
	}
}
int main(){
	int age ;
	cout << " enter the age ";
	cin >> age;
	
if (iseligibletovote(  age)){
	cout << " you are eligible to vote : ";
	
}
else {
	cout << " you are not eligible to vote";
}
}

