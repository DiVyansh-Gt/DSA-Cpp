/*
Given an array and a target integer T, count how many elements in the array are strictly
less than T.

Constraints:
1 <= N <= 10^5
-10^9 <= arr[i], T <= 10^9

Sample Input: arr = {5, 2, 8, 1, 9}, T = 6 ⇒ Output: 3 (Elements 5, 2, 1)
*/

#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int t;
    cin >> t;

    int count = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] < t) {
            count++;
        }
    }

    cout << count;

    return 0;
}
