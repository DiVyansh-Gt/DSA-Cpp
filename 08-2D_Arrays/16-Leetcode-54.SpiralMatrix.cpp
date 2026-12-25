// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& matrix) {
        
//         vector<int> ans;

//         int m = matrix.size();
//         int n = matrix[0].size();

//         int top = 0;
//         int bottom = m - 1;
//         int left = 0;
//         int right = n - 1;

//         while (top <= bottom && left <= right) {

//             // 1. Traverse Left to Right
//             for (int i = left; i <= right; i++) {
//                 ans.push_back(matrix[top][i]);
//             }
//             top++;

//             // 2. Traverse Top to Bottom
//             for (int i = top; i <= bottom; i++) {
//                 ans.push_back(matrix[i][right]);
//             }
//             right--;

//             // 3. Traverse Right to Left
//             if (top <= bottom) {
//                 for (int i = right; i >= left; i--) {
//                     ans.push_back(matrix[bottom][i]);
//                 }
//                 bottom--;
//             }

//             // 4. Traverse Bottom to Top
//             if (left <= right) {
//                 for (int i = bottom; i >= top; i--) {
//                     ans.push_back(matrix[i][left]);
//                 }
//                 left++;
//             }
//         }

//         return ans;
//     }
// };

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& arr) {
        vector<int> ans;
        int m = arr.size(), n = arr[0].size();
        int minr = 0, maxr = m-1;
        int minc = 0, maxc = n-1;
        while(minr<=maxr && minc<=maxc){
            for(int j=minc;j<=maxc;j++){
                ans.push_back(arr[minr][j]);
            }
            minr++;
            if(minr>maxr || minc>maxc) break;
            for(int i=minr;i<=maxr;i++){
                ans.push_back(arr[i][maxc]);
            }
            maxc--;
            if(minr>maxr || minc>maxc) break;
            for(int j=maxc;j>=minc;j--){
                ans.push_back(arr[maxr][j]);
            }
            maxr--;
            if(minr>maxr || minc>maxc) break;
            for(int i=maxr;i>=minr;i--){
                ans.push_back(arr[i][minc]);
            }
            minc++;
        }
        return ans;
    }
};
