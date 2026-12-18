/*
Q. Complex Array Rotation

Given an array of size N, first right-rotate the array by X positions,
and then left-rotate the resulting array by Y positions.

Write an optimal O(N) approach.

Constraints:
1 <= N <= 10^5
0 <= X, Y <= 10^9
-10^9 <= arr[i] <= 10^9

Sample Input:
N = 5
arr = {1, 2, 3, 4, 5}
X = 2
Y = 1

Sample Output:
{5, 1, 2, 3, 4}

Explanation:
First, right-rotate the array by 2 positions:
{1, 2, 3, 4, 5} -> {4, 5, 1, 2, 3}

Then, left-rotate the resulting array by 1 position:
{4, 5, 1, 2, 3} -> {5, 1, 2, 3, 4}

Final Array:
{5, 1, 2, 3, 4}

Time Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void reverseArray(vector<int>& arr, int i, int j) {
    while(i < j) {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    long long x, y;
    cin >> x >> y;

    // Calculate net right rotation
    int k = (x - y) % n;

    // Convert negative rotation into positive
    if(k < 0) {
        k += n;
    }

    // Reversal algorithm for right rotation
    reverseArray(arr, 0, n - 1);
    reverseArray(arr, 0, k - 1);
    reverseArray(arr, k, n - 1);

    for(int ele : arr) cout << ele << " ";

    return 0;
}
