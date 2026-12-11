// Problem: 2184A - Social Experiment
// Link: https://codeforces.com/problemset/problem/2184/A

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n == 2 || n == 3){
            cout << n << "\n";
        }
        else{
            n = n % 2;
            cout << n << "\n";
        }
    }
}
