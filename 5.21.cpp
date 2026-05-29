#include<iostream>
using namespace std;
int main(){

int m;
cout << "enter a month : ";
cin >> m;
if ( m == 1 ||  m== 3 || m== 5 || m== 8 || m== 10 || m==12){
	cout <<" 31 days";
}
else if (m == 4 ||  m== 6 || m== 11 ){
	cout << " 30 days";
}
else {
	cout << " invalid month !";
}

}

