// Problem: 758A - Holiday Of Equality
// Link: https://codeforces.com/problemset/problem/758/A

#include <iostream>
using namespace std;

int main(){
    int n,a = 0;
    cin >> n;
    int b[n];
    for(int i = 0; i < n; i++){
        cin >> b[i];
    }
    
    int max = INT_MIN;

    for(int i = 0; i < n; i++){
        if(b[i] >= max){
            max = b[i];
        }
    }

    for(int i = 0; i < n;i++){
        if(b[i] < max){
            a = a + (max - b[i]);
        }
    }
    cout << a << "\n";
}
