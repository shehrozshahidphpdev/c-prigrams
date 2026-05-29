#include<iostream>
using namespace std;
int main(){
	int totalnoofstudents,feeofastudent,totalfee;
	cout<<" total no of students : ";
	cin>>totalnoofstudents;
	cout<<" fee of a student :";
	cin>>feeofastudent;
	cout<<" total fee : ";
	totalfee  = feeofastudent * totalnoofstudents;
	cout<<" total fee collected : "<<totalfee;
}
