// Problem: 2183A - Binary Array Game
// Link: https://codeforces.com/problemset/problem/2183/A

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int arr[n];
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        if((arr[0] == 0) && (arr[n-1] == 0)){
            cout << "BOB" << "\n";
        }
        else{
            cout << "ALICE" << "\n";
        }
    }
}
