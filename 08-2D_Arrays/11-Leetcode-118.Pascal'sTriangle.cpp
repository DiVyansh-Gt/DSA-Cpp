// class Solution {
// public:
//     vector<vector<int>> generate(int numRows) {
//         vector<vector<int>> ans;
//         for(int i=1;i<=numRows;i++){
//             ans.push_back(vector<int>(i,1));
//         }
//         // Fill the pascals triangle
//         for(int i=2;i<ans.size();i++){
//             for(int j=1;j<ans[i].size()-1;j++){
//                 ans[i][j] = ans[i-1][j-1] + ans[i-1][j];
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>> ans;

        for(int i = 0; i < numRows; i++) {

            vector<int> row(i + 1, 1);

            for(int j = 1; j < i; j++) {

                row[j] = ans[i-1][j-1] + ans[i-1][j];

            }

            ans.push_back(row);
        }

        return ans;
    }
};
