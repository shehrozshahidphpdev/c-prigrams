#include<iostream>
using namespace std;
int main(){

int a,b,c;
cout << " enter three numbers : ";
cin >> a>> b>> c;
if( a<b){
	if (a<c){
		cout <<a<<"  is samlaeest : ";
	}
	else {
		cout << c << " is smallest ";
	}

	cout << a<<" is smallest : ";
}
	else 
	{
	cout <<b<< " is smallest ";	
	}
}

