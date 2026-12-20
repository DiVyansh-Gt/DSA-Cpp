// class Solution {
// public:
//     void rotate(vector<vector<int>>& matrix) {
//         int n = matrix.size();

//         // Step 1: Transpose the matrix
//         for (int i = 0; i < n; i++) {
//             for (int j = i + 1; j < n; j++) {
//                 swap(matrix[i][j], matrix[j][i]);
//             }
//         }

//         // Step 2: Reverse every row
//         for (int i = 0; i < n; i++) {
//             reverse(matrix[i].begin(), matrix[i].end());
//         }
//     }
// };

class Solution {
public:
    void rotate(vector<vector<int>>& arr) {
        int n = arr.size();
        // Transpose
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                swap(arr[i][j],arr[j][i]);
            }
        }
        // Reverse each row
        for(int i=0;i<n;i++){
            // reverse(arr[i].begin(),arr[i].end());
            int s = 0, e = n-1;
            while(s<e){
                int temp = arr[i][s];
                arr[i][s] = arr[i][e];
                arr[i][e] = temp;
                s++;
                e--;
            }
        }
    }
};
