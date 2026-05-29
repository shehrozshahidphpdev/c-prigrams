#include<iostream>
using namespace std;
int main(){

int temp;
cout << " enter temperature : ";
cin >> temp ;
if(temp > 35){
	cout << " hot day";
}
else if(temp >=25 && temp <= 35) {
	cout <<" pleasent day ";
}
else {
	cout << " cool day ";
}

}

