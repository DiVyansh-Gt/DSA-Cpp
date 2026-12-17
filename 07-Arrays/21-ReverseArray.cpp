// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector <int> v = {10, 20, 30, 40, 50, 60, 70};
//     int n = v.size();
//     int left = 0;
//     int right = n-1;
    
//     for(int i = 0; i < n; i++) {
//         v[left] = v[left] + v[right] - (v[right] = v[left]);
//         left++;
//         right--;
//         if(left >= right) break;
//     }
    
//     for(int ele : v) {
//         cout << ele << " ";
//     }
// }

#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr) cout<<ele<<" ";
    cout<<endl;
}
int main(){
    vector<int> arr = {10,20,30,40,50,60};
    print(arr);
    int i = 0, j = arr.size() - 1;
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    print(arr);
}

// T.C. = O(n)
