// class Solution {
// public:
//     void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

//         vector<int> c(m + n);

//         int i = 0, j = 0, k = 0;

//         while(i < m && j < n) {
//             if(nums1[i] < nums2[j])
//                 c[k++] = nums1[i++];
//             else
//                 c[k++] = nums2[j++];
//         }

//         while(j < n)
//             c[k++] = nums2[j++];

//         while(i < m)
//             c[k++] = nums1[i++];

//         for(int i = 0; i < m + n; i++) {
//             nums1[i] = c[i];
//         }
//     }
// };
// // TC = O(m+n)
// // SC = O(m+n)

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;          // last element of nums1
        int j = n - 1;          // last element of nums2
        int k = m + n - 1;      // last position of nums1

        // Merge from back
        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k--] = nums1[i--];
            } else {
                nums1[k--] = nums2[j--];
            }
        }

        // If nums2 still has elements
        while (j >= 0) {
            nums1[k--] = nums2[j--];
        }
    }
};
// TC = O(m+n)
// SC = O(1)
