/*
Check if an array is strictly sorted in non-increasing order.
Return true if every element is less than or equal to the previous element,
else false.

Constraints:
1 <= N <= 10^5
-10^9 <= arr[i] <= 10^9

Sample Input 1: {8, 5, 5, 2} ⇒ Output: true

Sample Input 2: {4, 2, 8} ⇒ Output: false
*/

// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     int a;
//     cin >> a;

//     vector<int> arr(a);

//     for(int i = 0; i < a; i++) {
//         cin >> arr[i];
//     }

//     int n = arr.size();
//     bool flag = true;

//     for(int i = 0; i < n-1; i++) {
//         if(arr[i] < arr[i+1]) {
//             flag = false;
//             break;
//         }
//     }

//     if(flag == true) cout << "true";
//     else cout << "false";

//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

bool isSorted(vector<int>& arr, int n) {
    for(int i = 1; i < n; i++) {
        if(arr[i] > arr[i-1]) {
            return false;
        }
    }

    return true;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    if(isSorted(arr, n)) {
        cout << "true";
    }
    else {
        cout << "false";
    }

    return 0;
}
