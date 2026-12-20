// class Solution {
// public:
//     int findMaxConsecutiveOnes(vector<int>& arr) {
//         int n = arr.size();
//         int count = 0;
//         int mx = 0;

//         for (int i = 0; i < n; i++) {
//             if (arr[i] == 1) {
//                 count++;
//                 mx = max(mx, count);
//             }
//             else count = 0;
//         }
//         return mx;
//     }
// };

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int maxCount = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] == 1) {
                count++;
            }
            else {
                count = 0;
            }

            maxCount = max(maxCount, count);
        }

        return maxCount;
    }
};
