// Problem: 1472D - Even-Odd Game
// Link: https://codeforces.com/problemset/problem/1472/D

#include <algorithm>
#include <iostream>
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

        sort(arr, arr+n);
        reverse(arr, arr + n);

        long long alice = 0, bob = 0;

        for(int i = 0; i < n;i++){
            if(i%2 == 0){
                if(arr[i] % 2 == 0){
                    alice = alice + arr[i];
                }
            }
            else{
                if(arr[i] % 2 != 0){
                    bob = bob + arr[i];
                }
            }
        }

        if(alice > bob){
            cout << "Alice" << "\n";
        }
        else if(bob > alice){
            cout << "Bob" << "\n";
        }
        else{
            cout << "Tie" << "\n";
        }
    }
}
