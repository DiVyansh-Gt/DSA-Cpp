/*
Take an odd integer n as input from the user (n ≥ 3). Write a program to print a Plus inside Square Boundary pattern.
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter odd n: ";
    cin >> n;

    int mid = n / 2 + 1; // or (n + 1) / 2

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            if(i == 1 || i == n || j == 1 || j == n || i == mid || j == mid) {
                cout << "* ";
            }
            else {
                cout << "  ";
            }
        }
        cout << endl;
    }

    return 0;
}

/*

n = 5

* * * * * 
*   *   * 
* * * * * 
*   *   * 
* * * * * 

*/
