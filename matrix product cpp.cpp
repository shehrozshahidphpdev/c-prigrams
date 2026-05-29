#include<iostream>
using namespace std;
int main(){
	int rows,columns; 
	int a[3][3] ,b[3][3],pro[3][3];
	cout << " enter the number of rows and columns of the matrix : ";
	cin >>rows>> columns;
	cout << " enter the elements of the matrix 1 : \n" ;
			
	for ( int i = 0 ; i< rows ; i++){
	for ( int j = 0 ; j< columns ; j++){
			cin >> a[i][j];
		}
		}
			cout << " enter the elements of the matrix 2 : \n";
			
			for ( int i = 0 ; i< rows ; i++){
				for (int j = 0 ; j< columns ; j++){
			cin >> b[i][j];
		}
				
			}
			
       
		 	for( int i = 0 ; i< rows ; i++){
				for (int j = 0 ; j< columns ; j++){
					pro[i][j] = 0;
			for ( int k = 0 ; k< rows ; k++){
				
					pro [i][j] += a[i][k] * b [k][j]; 
			}
		}		
	}		
	
		for( int i = 0 ; i< rows ; i++){
				for (int j = 0 ; j< columns ; j++){
					cout << pro [i][j] << " ";
				}
				cout << endl;
			}
		 
}


