// Problem: 1277B - Make Them Odd
// Link: https://codeforces.com/problemset/problem/1277/B

#include <iostream>
#include <set>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, ans = 0;
        cin >> n;
        set <int> s;
        for(int i = 0; i < n;i++){
            int x;
            cin >> x;
            s.insert(x);
        }

        while(!s.empty()){
            int val = *s.rbegin();
            s.erase(val);
            if(val % 2 == 0){
                val = val / 2;
                s.insert(val);
                ans++;
            }
        }

        cout << ans << "\n";
        
    }
}
