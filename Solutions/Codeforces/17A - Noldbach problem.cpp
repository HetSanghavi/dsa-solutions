// Problem: 17A - Noldbach problem
// Link: https://codeforces.com/problemset/problem/17/A

#include <iostream>
using namespace std;

int main(){
    int n,k = 0;
    cin >> n;
    int arr[170];

    for(int i = 2; i <= n; i++){
        int count = 0;
        for(int j = 1; j*j <= i;j++){
            if(i%j == 0){
                count++;
                if(i/j != j){
                    count++;
                }
            }
        }
        if(count == 2){
            arr[k] = i;
            k++;
        }
    }

    int key;
    cin >> key;
    int ans = 0;

    for(int i = 0; i <= k-1;i++){
        int temp = arr[i] + arr[i+1] + 1;
        for(int j = 0; j < k;j++){
            if(temp == arr[j]){
                ans++;
                //cout << temp;
            }
        }
    }

    if(ans >= key){
        cout << "YES" << "\n";
    }
    else{
        cout << "NO" << "\n";
    }
}
