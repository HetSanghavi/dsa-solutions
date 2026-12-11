// Problem: 1420A - Cubes Sorting
// Link: https://codeforces.com/problemset/problem/1420/A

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
        bool answer = true;

        for(int i = 0; i < n;i++){
            cin >> arr[i];
        }

        for(int i = 0; i < n-1;i++){
            if(arr[i] <= arr[i+1]){
                answer = false;
            }
        }

        if(answer == true){
            cout << "No" << "\n";
        }
        else{
            cout << "Yes" << "\n";
        }
    }
}
