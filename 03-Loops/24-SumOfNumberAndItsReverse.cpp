#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int original = n;
    int rev = 0;

    while(n != 0) {
        int rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }

    int sum = original + rev;
    cout << sum;

    return 0;
}
