#include<iostream>
using namespace std;
int main(){
	int rows,columns;
	char symbol;
	cout << " enter the no of the rows : ";
	cin >> rows;
	cout << " enter the no of the columns : ";
	cin >> columns;
	cout << " enter the symbol you want : ";
	cin >> symbol;
	for ( int i = 1 ; i <= rows ; i++){
		for ( int j = 1 ; j <= columns ; j++){
			cout << symbol;
		}
		cout << endl;
	}
}

