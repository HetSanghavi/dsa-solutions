// Problem: 1370A - Maximum GCD
// Link: https://codeforces.com/problemset/problem/1370/A

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i = 0; i< t;i++){
        int n,b;
        cin >> n;
        if(n%2 == 0){
            b = n/2;
        }
        else{
            b = (n-1)/2;
        }
        cout << b << "\n";
    }
}
