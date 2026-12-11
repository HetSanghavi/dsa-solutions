// Problem: 2189A - Table with Numbers
// Link: https://codeforces.com/problemset/problem/2189/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n, h, l;
        cin >> n >> h >> l;

        int A = 0, B = 0, C = 0;

        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if(x <= h && x <= l) C++;          
            else if(x <= h) A++;               
            else if(x <= l) B++;               
        }

        int ans = min({A + C, B + C, (A + B + C) / 2});
        cout << ans << "\n";
    }
}
