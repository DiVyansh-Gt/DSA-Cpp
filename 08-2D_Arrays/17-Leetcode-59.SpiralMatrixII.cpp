class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        
        vector<vector<int>> arr(n, vector<int>(n, 0));

        int minr = 0, maxr = n - 1;
        int minc = 0, maxc = n - 1;

        int val = 1;

        while (minr <= maxr && minc <= maxc) {

            // 1. Left to Right
            for (int j = minc; j <= maxc; j++) {
                arr[minr][j] = val;
                val++;
            }
            minr++;

            // 2. Top to Bottom
            for (int i = minr; i <= maxr; i++) {
                arr[i][maxc] = val;
                val++;
            }
            maxc--;

            // 3. Right to Left
            if (minr <= maxr) {
                for (int j = maxc; j >= minc; j--) {
                    arr[maxr][j] = val;
                    val++;
                }
                maxr--;
            }

            // 4. Bottom to Top
            if (minc <= maxc) {
                for (int i = maxr; i >= minr; i--) {
                    arr[i][minc] = val;
                    val++;
                }
                minc++;
            }
        }

        return arr;
    }
};
