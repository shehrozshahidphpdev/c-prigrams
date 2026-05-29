#include<iostream>
using namespace std;
int main(){
int a[3][3], transpose[3][3];
  int rows, columns;
    cout << "Enter the number of rows and columns: ";
    cin >> rows >> columns;

  

    cout << "Enter the elements of the matrix:\n";
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < columns; j++)
            cin >> a[i][j];

    for(int i = 0; i < rows; i++)
        for(int j = 0; j < columns; j++)
            transpose[j][i] = a[i][j];

    cout << "Transpose of the matrix:\n";
    for(int i = 0; i < columns; i++){
        for(int j = 0; j < rows; j++){
            cout << transpose[i][j] << " ";
        }
        cout << "\n";
    }
	}
             
             
             
		


