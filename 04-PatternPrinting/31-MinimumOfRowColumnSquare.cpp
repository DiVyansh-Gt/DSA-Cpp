#include <iostream>
using namespace std;

int main(){
    
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<min(i,j)<<" ";
            // if(i<=j) cout<<i<<" ";
            // else cout<<j<<" ";
        }
        cout << endl;
    }

    return 0;
}

/*

n = 4

1 1 1 1 
1 2 2 2 
1 2 3 3 
1 2 3 4 

*/
