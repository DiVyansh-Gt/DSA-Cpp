/*
Row-wise Strictly Increasing
Write a function that returns true if every row in a given M × N matrix is strictly increasing from left to right, otherwise return false.
Constraints: 1 ≤ M, N ≤ 10³, −10⁵ ≤ arr[i][j] ≤ 10⁵

Sample Input: M = 2, N = 3, Matrix = {{1, 5, 9}, {2, 3, 4}}
Sample Output: true
*/

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[][3] = {{1, 5, 2}, {2, 3, 4}};

//     int m = sizeof(arr) / sizeof(arr[0]);
//     int n = sizeof(arr[0]) / sizeof(arr[0][0]);

//     bool flag = true;

//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n - 1; j++) {

//             if (arr[i][j] >= arr[i][j + 1]) {
//                 flag = false;
//                 break;
//             }
//         }

//         if (flag == false) {
//             break;
//         }
//     }

//     cout << boolalpha << flag;

//     return 0;
// }

#include <iostream>
#include <vector>
using namespace std;

bool isRowWiseIncreasing(vector<vector<int>>& arr, int m, int n) {

    for (int i = 0; i < m; i++) {

        for (int j = 0; j < n - 1; j++) {

            if (arr[i][j] >= arr[i][j + 1]) {
                return false;
            }
        }
    }

    return true;
}

int main() {

    int m, n;

    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    vector<vector<int>> arr(m, vector<int>(n));

    cout << "Enter matrix elements: " << endl;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    cout << boolalpha << isRowWiseIncreasing(arr, m, n);

    return 0;
}
