#include<iostream>
#include<climits>
using namespace std;

int main() {
    int arr[][5] = {
        {1, 3, 2, 5, 7},
        {2, 4, 7, 0, 3},
        {9, 3, 4, 5, 8}
    };

    int mx = INT_MIN;

    for (int j = 0; j < 5; j++) {

        int mn = INT_MAX;

        for (int i = 0; i < 3; i++) {
            mn = min(mn, arr[i][j]);
        }

        mx = max(mx, mn);
    }

    cout << mx;

    return 0;
}
