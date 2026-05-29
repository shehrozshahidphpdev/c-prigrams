#include <iostream>
using namespace std;

int main() {
    const int n = 5; 
    int matrix[n][n];

    int num = 1; 
    int startRow = 0, endRow = n - 1, startCol = 0, endCol = n - 1;

    while (num <= n * n) {
        
        for (int i = startCol; i <= endCol; ++i) {
            matrix[startRow][i] = num++;
        }
        ++startRow;

        
        for (int i = startRow; i <= endRow; ++i) {
            matrix[i][endCol] = num++;
        }
        --endCol;

        
        for (int i = endCol; i >= startCol; --i) {
            matrix[endRow][i] = num++;
        }
        --endRow;

        
        for (int i = endRow; i >= startRow; --i) {
            matrix[i][startCol] = num++;
        }
        ++startCol;
    }

    // Printing the matrix
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
