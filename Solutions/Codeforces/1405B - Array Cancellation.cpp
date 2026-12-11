// Problem: 1405B - Array Cancellation
// Link: https://codeforces.com/problemset/problem/1405/B

#include <iostream>
using namespace std;

int main(){
    int tc;
    cin >> tc;
    while(tc--){
        int n;
        cin >> n;
        int arr[n+1];
        for(int i = 1; i <=n;i++){
            cin >> arr[i];
        }
        long long positive = 0;
        long long negative = 0;

        for(int i = 1; i <= n; i++){
            if(arr[i] >= 0){
                positive = positive + arr[i];
            }
            else{
                if(positive >= abs(arr[i])){
                    positive = positive - abs(arr[i]);
                }
                else{
                    negative = negative + (abs(arr[i]) - positive);
                    positive = 0;
                }
            }
        }
        cout << negative << '\n';
    }
}
