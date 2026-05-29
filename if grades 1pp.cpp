#include<iostream>
using namespace std;
int main(){
	int marks;
	cout << " enter ypour marks";
	cin >> marks;
	if( marks > 90)
	{
		cout << " your grade is a+";
	}
	
	if (marks == 80)
	{
		cout << " your grade is A  "; 
	}
	if ( marks == 70)
	{
		cout << " your grade is B";
	}
	if (marks >== 60)
	{
		cout << " your grade is c ";
	}
	if( marks >== 50)
	{
		cout << " your grade is D ";
	}
	if( marks <== 40)
	{
		cout << " your grade is f ";
	}
	
	return 0;
}

