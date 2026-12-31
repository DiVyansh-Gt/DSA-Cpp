#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void printMatrix(vector<vector<int>>& matrix, int n) {

    for(int i = 0; i < n; i++) {

        for(int j = 0; j < n; j++) {
            cout << matrix[i][j] << " ";
        }

        cout << endl;
    }

    cout << endl;
}

int main() {

    int n = 3;

    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Original Matrix:" << endl;
    printMatrix(matrix, n);


    // STEP 1: Transpose

    for(int i = 0; i < n; i++) {

        for(int j = 0; j < i; j++) {

            swap(matrix[i][j], matrix[j][i]);

        }
    }

    cout << "After Transpose:" << endl;
    printMatrix(matrix, n);


    // STEP 2: Reverse Each Row

    for(int i = 0; i < n; i++) {

        reverse(matrix[i].begin(), matrix[i].end());

    }

    cout << "After Reverse Each Row:" << endl;
    printMatrix(matrix, n);


    // STEP 3: Reverse Columns (Top to Bottom)

    for(int i = 0; i < n / 2; i++) {

        swap(matrix[i], matrix[n - i - 1]);

    }

    cout << "After Reverse Columns:" << endl;
    printMatrix(matrix, n);


    return 0;
}
