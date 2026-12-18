class Solution {
  public:
    void sortInWave(vector<int>& arr) {
        for(int i = 0; i < arr.size()-1;i += 2) {
            swap(arr[i], arr[i+1]);
        }
    }
};

// class Solution {
//   public:
//     void sortInWave(vector<int>& arr) {
//         for(int i = 0; i < arr.size(); i += 2) {
//             if(i == arr.size()-1) continue;
//             swap(arr[i], arr[i+1]);
//         }
//     }
// };
