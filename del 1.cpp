#include<iostream>
using namespace std;
int main(){
	int a,b,c,max;
	cin>>a;
	cin>>b;
	cin>>c;
	max = a;
	if(b>max)
	max = b;
	if(c > max)
	 max = c;
	 cout<<" the max number is "<<max;
}
