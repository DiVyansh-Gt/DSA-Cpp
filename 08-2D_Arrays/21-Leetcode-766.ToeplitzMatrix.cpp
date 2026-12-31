// class Solution {
// public:
//     bool isToeplitzMatrix(vector<vector<int>>& arr) {
//         int m = arr.size();
//         int n = arr[0].size();

//         for(int i = m-2; i >= 0; i--) {
//             for(int j = 0; j < n-1; j++) {
//                 if(arr[i][j] != arr[i+1][j+1]) {
//                     return false;
//                 }
//             }
//         }

//         return true;
//     }
// };

class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        for (int i = 1; i < m; i++) {

            for (int j = 1; j < n; j++) {

                if (matrix[i][j] != matrix[i - 1][j - 1]) {
                    return false;
                }
            }
        }

        return true;
    }
};
