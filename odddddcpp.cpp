#include<iostream>
using namespace std;
int main(){
	char ch;
	cout << " enter an alphabte : ";
	cin >> ch;
	if (ch == 'o'){
		for ( int i = 1 ; i <= 100 ; i++){
			if ( i%2 != 0 ){
				cout << i << endl;
			}
		}
	}	else if ( ch == 'e'){
			for( int i = 1; i<= 100 ; i++){
				if ( i%2 == 0){
					cout << i << endl ;
				}
			}
		}else 
			{
				cout << " enter valid alphabet 'o or 'e  :";
		}
    }
