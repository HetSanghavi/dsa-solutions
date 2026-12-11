// Problem: 405A - Gravity Flip
// Link: https://codeforces.com/problemset/problem/405/A

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    sort(arr, arr + n);

    for(int i = 0; i < n; i++){
        cout << arr[i] << "\t";
    }
    cout << "\n";
}
