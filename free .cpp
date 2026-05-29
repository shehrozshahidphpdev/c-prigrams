#include<iostream>
using namespace std;

int main(){
    int a[3][3], transpose[3][3], row, column, i, j;

    cout << "Enter rows and columns: ";
    cin >> row >> column;

    // Storing matrix elements
    cout << "\nEnter matrix elements: \n";
    for(i = 0; i < row; ++i)
        for(j = 0; j < column; ++j){
            cout << "Enter element a" << i + 1 << j + 1 << " : ";
            cin >> a[i][j];
        }

    // Computing transpose of the matrix
    for(i = 0; i < row; ++i)
        for(j = 0; j < column; ++j){
            transpose[j][i] = a[i][j];
        }

    cout << "\nTranspose of Matrix: \n";
    for(i = 0; i < column; ++i)
        for(j = 0; j < row; ++j){
            cout << transpose[i][j] << "  ";
            if(j == row - 1)
                cout << "\n";
        }

    return 0;
}

