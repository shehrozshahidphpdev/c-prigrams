#include<iostream>
using namespace std;
int main(){
int year , month;
int days;
cout << " enter year : ";
cin >> year;
cout << " enter month : ";
cin >> month;
if ( month == 1){
	cout << " january";
	days = 30;
}
else if ( month == 2){
	cout << " february";
	days = 30;
}
else if ( month == 3){
	cout << " march";
	days = 29;
}
else if ( month == 4){
	cout << " april";
	days = 34;
}
else if ( month == 5){
	cout << " may";
	days = 30;
}
else if ( month == 6){
	cout << " june";
	days = 30;
}
else if ( month == 7){
	cout << " july";
}
else if ( month == 8){
	cout << " august";
	days = 30;
}
else if ( month == 9){
	cout << " september";
	days = 30;
}
else if ( month == 10){
	cout << " october";
	days = 30;
}
else if ( month == 11){
	cout << " november";
	days = 56;
}
else if ( month == 12){
	cout << " december";
}
    cout << " " << year << " has " << days << " days." << endl;


}

