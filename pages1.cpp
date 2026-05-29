#include<iostream>
using namespace std;
int main(){
	int totalpages, personread,days,remainingpages,pages;
	cout<<" enter the total pages : ";
	cin>>totalpages;
	cout<<" enter the pages person reads : ";
	cin>>personread;
	cout<<" total days : ";
	cin>>days;
	pages = personread*days;
	remainingpages = totalpages-pages;
	if(remainingpages == 85){
		cout<<"pages are 85";
		
	}
	else{
		cout<<"Pages are not 85";
	}
//	cout<<pages<<endl;
//	cout<<remainingpages;
	
}

