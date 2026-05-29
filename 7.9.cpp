#include<iostream>
using namespace std;
int main(){

int num[5],i;
for ( int i = 0 ; i< 5 ; i++)
{
	cout << " enter five integers : ";
	cin >> num[i];
}
cout << " \nthe array in the actual order is : \n"<<endl;
for ( int i = 0 ; i< 5 ; i++)
cout << num[i] << "  ";
cout << " \nthe array in the reverse order is : \n"<<endl;

for ( int i=4 ; i>= 0 ; i--)
cout << num[i] << "  ";
}

