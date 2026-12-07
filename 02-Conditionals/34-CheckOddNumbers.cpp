/*
Take two integers as input. If exactly one of them is odd, print "One is odd". If
both are odd, print "Both are odd". If neither of them is odd, print "None is odd". Use
conditional constructs effectively.
Sample — Input: 4 7 ⇒ Output: One is odd
*/

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    // if(a % 2 != 0 && b % 2 != 0) {
    //     cout << "Both are odd";
    // }
    // else if(a % 2 != 0 || b % 2 != 0) {
    //     cout << "One is odd";
    // }
    // else {
    //     cout << "None is odd";
    // }

    int oddCount = (a % 2 != 0) + (b % 2 != 0);

    if (oddCount == 1) {
        cout << "One is odd" << endl;
    }
    else if (oddCount == 2) {
        cout << "Both are odd" << endl;
    }
    else {
        cout << "None is odd" << endl;
    }

    return 0;
}
