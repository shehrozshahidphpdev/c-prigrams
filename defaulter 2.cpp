#include <iostream>
using namespace std;

int main() {
    // Define the matrix
    int matrix[3][3] = {{1, 2, 3}, {1, 2, 3}, {1, 2, 3}};

    // Use nested for loops to print the matrix
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

