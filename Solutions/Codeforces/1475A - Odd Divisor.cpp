// Problem: 1475A - Odd Divisor
// Link: https://codeforces.com/problemset/problem/1475/A

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int x = 0; x < t;x++){
        long long n;
        cin >> n;
        while(n%2 == 0){
            n = n/2;
        }
        if(n == 1){
            cout << "NO" << "\n";
        }
        else{
            cout << "YES" << "\n";
        }
    }
}
