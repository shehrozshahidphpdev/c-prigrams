#include<iostream>
using namespace std;
int main(){
	int temp;
	cout<<"  enter a temp";
	cin>>temp;
	if(temp>35){
		cout<<"cool day";	
	}
	if(temp > 25 && temp < 35){
		cout<<"pleasant day";
	}
	if(temp < 25){
		cout<<"hot day";
	}
}
