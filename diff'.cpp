#include<iostream>
using namespace std;
int main(){
	int even,odd,n;
	cout<<" enter the even number : ";
	cin>>even;
	cout<<"enter thr odd number : ";
	cin>>odd;
	n = 1000-((even * 5)+(odd * 3));
	cout<<" difference "<<n;
}
