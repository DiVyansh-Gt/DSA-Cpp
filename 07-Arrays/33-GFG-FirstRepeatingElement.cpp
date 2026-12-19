// class Solution {
// public:
//     int firstRepeated(vector<int> &arr) {
//         int n = arr.size();

//         for(int i = 0; i < n; i++) {

//             for(int j = i+1; j < n; j++) {

//                 if(arr[i] == arr[j]) {
//                     return i+1;
//                 }
//             }
//         }

//         return -1;
//     }
// };
// TC= O(n^2)

class Solution {
public:
    int firstRepeated(vector<int> &arr) {
        int n = arr.size();

        unordered_map<int, int> freq;

        for(int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        for(int i = 0; i < n; i++) {
            if(freq[arr[i]] > 1) {
                return i + 1;
            }
        }

        return -1;
    }
};
// TC = O(n)
