// Problem: 1676B - Equal Candies
// Link: https://codeforces.com/problemset/problem/1676/B

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int arr[n];

        for(int i = 0; i < n;i++){
            cin >> arr[i];
        }

        sort(arr, arr + n);

        int min = arr[0];
        int ans = 0;
        for(int i = 1; i < n;i++){
            ans = ans + (arr[i] - min);
        }

        cout << ans << "\n";
    }
}
