// Problem: 1762A - Divide and Conquer
// Link: https://codeforces.com/problemset/problem/1762/A

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int x = 0; x < t; x++){
        int n;
        cin >> n;
        int odd = 0;
        int arr[n];
        for(int i = 0; i < n;i++){
            cin >> arr[i];
            if(arr[i]%2 != 0){
                odd++;
            }
        }
        if(odd%2 == 0){
            cout << 0 << "\n";
        }
        else{
            int ans = INT_MAX;
            for(int i = 0; i < n;i++){
                if(arr[i]%2 == 0){
                    int count = 0;
                    while(arr[i]%2 == 0){
                        count++;
                        arr[i] = arr[i]/2;
                    }
                    ans = min(count,ans);
                }
                else{
                    int count = 0;
                    while(arr[i]%2 == 1){
                        count++;
                        arr[i] = arr[i]/2;
                    }
                    ans = min(count,ans);
                }
            }
            cout << ans << "\n";
        }
    }
}
