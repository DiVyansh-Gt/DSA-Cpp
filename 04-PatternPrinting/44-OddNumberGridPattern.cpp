/*
Write a program to print an Odd Number Grid Pattern for a given integer n. Each row should contain consecutive odd numbers starting from 1, with the last odd number repeated until the row is complete. Print all numbers without any spaces between them.
*/


#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {

        for(int j = 1; j <= n; j++) {

            if(j <= i) {
                cout << 2*j-1;
            }
            else {
                cout << 2*i-1;
            }

        }

        cout << endl;
    }

    return 0;
}

/*

n = 4

1111
1333
1355
1357

*/
