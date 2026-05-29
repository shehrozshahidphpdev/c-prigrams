#include<iostream>
using namespace std;
void printname();
int sum(int n1,int n2){
	return n1+n2;
}

int sum(int n1){
	return n1;
}

int main(){
	int a=0,b=0,s=0;
	cout<<"Enter value of a and b=";
	cin>>a>>b;
    s=sum(a,b);
    //s=sum(a);
    printname();
    cout<<"Total sum of a and b  ="<<s+5;
}

void printname(){
	cout<<"Welcome to function";
}

