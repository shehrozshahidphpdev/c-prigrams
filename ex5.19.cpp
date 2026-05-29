#include<iostream>
using namespace std;
int main(){

int integer;
cout << " enter integer : ";
cin >> integer;
if (integer > 0 && integer%2 == 0 ){
	cout << " integer is positive even ";
}
else if(integer < 0 && integer%2 == 0 ){
		cout << " integer is negative even ";
}
else if(integer > 0 && integer%2 != 0 ){
	cout << " integer is positive odd ";
}
else if (integer < 0 && integer%2 != 0 ){
		cout << " integer is negative odd ";
}
}

