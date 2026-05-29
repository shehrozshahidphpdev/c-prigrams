#include<iostream>
using namespace std;
int main(){
	int m;
	cout<<" enter the month : ";
	cin>>m;
	if(m==1 || m==12 || m==3 || m==4 || m==5 || m==6)
	cout<<" 31 days ";
	else if( m==7 || m==8 || m==9 || m== 10 || m==11 )
	cout<<" 30 days";
	else if( m==2)
	cout<<" 28 days";
	else cout<<" invalid month ";
	 
}
