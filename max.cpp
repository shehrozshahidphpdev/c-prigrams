#include<iostream>
using namespace std;
int main(){
//	int a,b,c,d,e,min,max;
//	cout<<" enter the five integers : ";
//	cin>>a>>b>>c>>d>>e;
int a=1;
int b=2;
int c=3;
int d=4;
int e=5;
int max;
int min;
	min = max = a;
	if(b<min)min = b;
	if(c<min)min = c;
	if(d<min)min = d;
	if(e<min)min = e;
	if(b>max)max = b;
	if(c>max)max = c;
	if(d>max)max = d;
	if(e>max)max = e;
	cout<<" the max number is : "<<max<<endl;
	cout<<" the min number is : "<<min<<endl;
}
