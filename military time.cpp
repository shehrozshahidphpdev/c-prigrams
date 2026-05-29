#include<iostream>
using namespace std;
int main(){
int hours, minutes;
string period = "AM";
cout << " enter time in military format (HH MM); ";
cin >> hours>> minutes;

// determinr if the time is invalid ;
if (hours < 0 || hours >24 || minutes < 0 || minutes > 60){
	cout << " the time you entered is invalid : ";
}
// determine if the time is AM or PM;
else {
	if (hours > 12){
		period = 'PM';
		if ( hours > 12){
			hours -=12;
		}
	}
	else if ( hours == 12 ){
		hours = 12;
	}
	cout << " the time in the standard format is : " << hours <<":"<< minutes<<":" << period;	
}
}

