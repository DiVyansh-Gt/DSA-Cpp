// class Solution {
// public:
//     int maxAdjacentDistance(vector<int>& arr) {
//         int n = arr.size();
//         int mx = INT_MIN;

//         for (int i = 0; i < n; i++) {
//             if (i == n-1) {
//                 int a = arr[i] - arr[0];
//                 if (a < 0) a = -a;
//                 mx = max(a, mx);
//             }
//             else {
//                 int b = arr[i] - arr[i+1];
//                 if (b < 0) b = -b;
//                 mx = max(b, mx);
//             }
//         }
//         return mx;
//     }
// };

class Solution {
public:
    int maxAdjacentDistance(vector<int>& arr) {
        int n = arr.size();
        int mx = 0;

        for (int i = 0; i < n; i++) {
            int diff = abs(arr[i] - arr[(i + 1) % n]);
            mx = max(mx, diff);
        }

        return mx;
    }
};
