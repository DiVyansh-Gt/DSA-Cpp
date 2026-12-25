#include<iostream>
using namespace std;

int main() {
    int m, n, p, q;

    cin >> m >> n;
    int mat1[100][100];

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cin >> mat1[i][j];
        }
    }

    cin >> p >> q;
    int mat2[100][100];

    for(int i = 0; i < p; i++) {
        for(int j = 0; j < q; j++) {
            cin >> mat2[i][j];
        }
    }

    if(n != p) {
        cout << "Matrix multiplication not possible";
        return 0;
    }

    int result[100][100] = {0};

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < q; j++) {
            for(int k = 0; k < n; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < q; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
