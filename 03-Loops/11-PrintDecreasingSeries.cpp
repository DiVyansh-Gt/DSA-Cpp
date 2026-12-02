#include <iostream>
using namespace std;

int main() {
    // 99 95 91 87 . . 
    // for (int i = 99; i > 0; i -= 4) {
    //     cout << i << " ";
    // }

    int a = 99, r = 4;

    while(a > 0) {
        cout << a << " ";
        a -= r;
    }

    return 0;
}
