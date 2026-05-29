#include<iostream>
using namespace std;
int main(){
char vehicle;
int days;
int charges=0;

cout << " the menu for the parking area is :\n";
cout << " M = motorcycle\n";
cout << " C = car\n";
cout << " B = BUS\n";

cout << " enter the type of vehicle : ";
cin >> vehicle ;
cout << " enter the no of the days to park the veicle : ";
cin >> days;

if ( vehicle == 'm'){

		charges = 10*days;

}
else if ( vehicle == 'c'){
		charges = 20*days;
}
else if ( vehicle == 'b'){

	charges = 30*days;
	
}
else {
	cout << " invalid vehicle ";
}
cout << " the charges for the " << vehicle << " is"<<" " << charges << "Rs for" <<" " <<days << " days"<< endl;
}

