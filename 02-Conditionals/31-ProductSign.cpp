/*
Take two integers as input from the user. Determine and print whether their multiplication product is positive, negative, or zero without calculating the absolute numeric valuation
value if possible.
Sample — Input: -4 5 ⇒ Output: Product is Negative
*/

#include<iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    if(a == 0 || b == 0) {
        cout << "Product is Zero";
    }
    else if((a > 0 && b > 0) || (a < 0 && b < 0)) {
        cout << "Product is Positive";
    }
    else {
        cout << "Product is Negative";
    }

    return 0;
}
