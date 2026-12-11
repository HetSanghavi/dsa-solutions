// Problem: 1174A - Ehab Fails to Be Thanos
// Link: https://codeforces.com/problemset/problem/1174/A

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    n = 2*n;
    int arr[n];
    for(int i = 0; i < n;i++){
        cin >> arr[i];
    }
    
    sort(arr, arr + n);
    int sum1 = 0,sum2 = 0;
    
    for(int i = 0; i < n/2;i++){
        sum1 = sum1 + arr[i];
    }

    for(int i = n/2; i < n;i++){
        sum2 = sum2 + arr[i];
    }
    
    if(sum1 == sum2){
        cout << "-1" << "\n";
    }
    else{
        for(int i = 0; i < n; i++){
            cout << arr[i] << " ";
        }
    }
}
