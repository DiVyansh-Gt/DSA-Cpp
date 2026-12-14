/*
Write a function sumFirstAndLast(int n) that extracts the first and the last digit of a
given positive integer and returns their sum.
Sample — Input: 4529 ⇒ Output: 13 (Since 4 + 9 = 13)
*/

#include<iostream>
using namespace std;

int sumFirstAndLast(int n) {
    // int sum = n % 10;
    // n = n / 10;
    // int a;
    // while (n > 0) {
    //     a = n % 10;
    //     n = n / 10;
    // }
    // sum = sum + a;
    // return sum;
    
    int last = n % 10;
    int first = n;

    while(first >= 10) {
        first = first / 10;
    }

    return first + last;
}

int main() {
    int n;
    cin >> n;
    
    cout << sumFirstAndLast(n);
    
    return 0;
}
