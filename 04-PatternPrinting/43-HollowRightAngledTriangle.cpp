/*
Write a program to print a Hollow Right-Angled Triangle of height and base n using the * character. The triangle should have a solid left side and bottom base, with only the boundary stars printed and spaces in the hollow inner portion.
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {

            if(j == 1 || j == i || i == n) {
                cout << "*";
            }
            else {
                cout << " ";
            }

        }
        cout << endl;
    }

    return 0;
}

/*

n = 5

*
**
* *
*  *
*****

*/
