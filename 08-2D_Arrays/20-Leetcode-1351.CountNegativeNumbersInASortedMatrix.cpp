// class Solution {
// public:
//     int countNegatives(vector<vector<int>>& grid) {

//         int count = 0;

//         int m = grid.size();
//         int n = grid[0].size();

//         for (int i = 0; i < m; i++) {

//             for (int j = 0; j < n; j++) {

//                 if (grid[i][j] < 0) {
//                     count++;
//                 }
//             }
//         }

//         return count;
//     }
// };

// class Solution {
// public:
//     int countNegatives(vector<vector<int>>& grid) {

//         int m = grid.size();
//         int n = grid[0].size();

//         int i = 0;
//         int j = n - 1;

//         int count = 0;

//         while (i < m && j >= 0) {

//             if (grid[i][j] < 0) {

//                 count += m - i;
//                 j--;

//             }
//             else {

//                 i++;

//             }
//         }

//         return count;
//     }
// };

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int i = m - 1;
        int j = 0;

        int count = 0;

        while (i >= 0 && j < n) {

            if (grid[i][j] < 0) {

                count += n - j;
                i--;

            }
            else {

                j++;

            }
        }

        return count;
    }
};
