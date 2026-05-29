#include<iostream>
using namespace std;
int main(){
char n;
cout << " enter a vowel ";
cin >> n;
switch(n){
	case 'a':
	case 'A':
	case 'e':
	case 'E':
	case 'i':
	case 'I':
	case 'o':
	case 'O':
	case 'u':
	case 'U':
	cout << " its a vowel ";
	break;
	default:
	cout << " not a vowel ";
	break;
}


}

