// Problem: 660A - Co-prime Array
// Link: https://codeforces.com/problemset/problem/660/A

#include <iostream>
#include <numeric>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n], ans = 0;
    
    for(int i = 0; i < n;i++){
        cin >> arr[i];
    }

    int answer[2*n];
    int k = 0;
    if(n == 1){
        answer[k] = arr[0];
    }
    else{
    for(int i = 0; i < n - 1; i++){
        if(gcd(arr[i],arr[i+1]) != 1){
            answer[k] = arr[i];
            k++;
            answer[k] = 1;
            k++;
            ans++;
        }
        else{
            answer[k] = arr[i];
            k++;
        } 
    }
    answer[k] = arr[n-1];
}

    cout << ans << "\n";

    for(int i = 0; i <= k; i++){
        cout << answer[i] << "\t";
    }
}
