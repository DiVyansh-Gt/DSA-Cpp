// class Solution {
// public:
//     int thirdMax(vector<int>& nums) {
//         int n = nums.size();

//         long long mx = LLONG_MIN;

//         // Find maximum
//         for(int i = 0; i < n; i++) {
//             if(nums[i] > mx) {
//                 mx = nums[i];
//             }
//         }

//         long long smx = LLONG_MIN;

//         // Find second distinct maximum
//         for(int i = 0; i < n; i++) {
//             if(nums[i] > smx && nums[i] != mx) {
//                 smx = nums[i];
//             }
//         }

//         long long tmx = LLONG_MIN;

//         // Find third distinct maximum
//         for(int i = 0; i < n; i++) {
//             if(nums[i] > tmx && nums[i] != mx && nums[i] != smx) {
//                 tmx = nums[i];
//             }
//         }

//         // If third maximum doesn't exist, return maximum
//         if(tmx == LLONG_MIN) {
//             return mx;
//         }

//         return tmx;
//     }
// };

class Solution {
public:
    int thirdMax(vector<int>& nums) {

        long long mx = LLONG_MIN;
        long long smx = LLONG_MIN;
        long long tmx = LLONG_MIN;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] == mx || nums[i] == smx || nums[i] == tmx) {
                continue;
            }

            if(nums[i] > mx) {
                tmx = smx;
                smx = mx;
                mx = nums[i];
            }

            else if(nums[i] > smx) {
                tmx = smx;
                smx = nums[i];
            }

            else if(nums[i] > tmx) {
                tmx = nums[i];
            }
        }

        if(tmx == LLONG_MIN) {
            return mx;
        }

        return tmx;
    }
};
