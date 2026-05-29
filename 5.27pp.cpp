#include<iostream>
using namespace std;
int main(){

float a,b;
char op;
cout<<"enter a float number : ";
cin>>a;
cout<<" enetr the character : ";
cin>>op;
cout<<" enter the float number : ";
cin>>b;
switch(op){
	case '+':
	cout<<a+b<<endl;
	break;
	case '-':
	cout<< a-b <<endl;
	break;
	case '*':
	cout<< a*b <<endl;
	break;
	case'/':
	if(b==0){
	  cout<<" division by zero ! "<<endl;
	}
	
	else{
	   cout<< a/b<<endl;
	}
	break;
	default:
		cout<<" invalid operator : ";
	
		
}
}
