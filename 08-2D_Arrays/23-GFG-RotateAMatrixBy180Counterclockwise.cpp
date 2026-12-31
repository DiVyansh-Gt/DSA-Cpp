// class Solution {
//   public:
//     void rotateMatrix(vector<vector<int>>& mat) {
//         int n = mat.size();
        
//         // reverse colums
//         for(int i = 0; i < n/2; i++) {
//             swap(mat[i], mat[n-i-1]);
//         }
        
//         // reverse each row
//         for(int i = 0; i < n; i++) {
//             reverse(mat[i].begin(), mat[i].end());
//         }
        
//     }
// };

class Solution {
  public:
    void rotateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        
        // reverse each row
        for(int i = 0; i < n; i++) {
            reverse(mat[i].begin(), mat[i].end());
        }
        
        // reverse colums
        for(int i = 0; i < n/2; i++) {
            swap(mat[i], mat[n-i-1]);
        }
        
    }
};
