#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            if(i % 2 == 1)
                cout << j << " ";
            else if (i % 2 == 0)
                cout << char(j + 64) << " ";
        }
        cout << endl;
    }

    return 0;
}

/*

n = 4

1 
A B 
1 2 3 
A B C D 

*/
