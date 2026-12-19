class Solution {
  public:
    int countOfElements(int x, vector<int> &arr) {
        int n = arr.size();
        int count = 0;

            for(int i = 0; i < n; i++) {
                if(arr[i] <= x) {
                    count++;
                }
            }

        return count;
    }
};
