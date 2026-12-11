// Problem: 1328A - Divisibility Problem
// Link: https://codeforces.com/problemset/problem/1328/A

#include <iostream>
using namespace std;

int main(void){
    int t;
    cin >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a%b == 0){
            cout << 0 << "\n";
        }
        else{
            int c = a/b;
            int d = (b*(c+1)) - a;
            cout << d << "\n";
        }
    }
}
