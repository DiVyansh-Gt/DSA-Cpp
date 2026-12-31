#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> matrix(m, vector<int>(n));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < m; i++) {

        int minCol = 0;

        // Find minimum element in row
        for (int j = 1; j < n; j++) {
            if (matrix[i][j] < matrix[i][minCol]) {
                minCol = j;
            }
        }

        // Check maximum in column
        bool isSaddle = true;

        for (int k = 0; k < m; k++) {
            if (matrix[k][minCol] > matrix[i][minCol]) {
                isSaddle = false;
                break;
            }
        }

        if (isSaddle) {
            cout << matrix[i][minCol];
            return 0;
        }
    }

    cout << -1;

    return 0;
}
