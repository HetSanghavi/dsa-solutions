// Problem: 2184B - Hourglass
// Link: https://codeforces.com/problemset/problem/2184/B

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long S, K, M;
        cin >> S >> K >> M;

        long long cycle = 2 * K;
        long long r = M % cycle;
        long long ans;

        if(r < K){
            ans = max(0LL, S - r);
        } else {
            long long after = r - K;
            long long top = min(K, S);
            ans = max(0LL, top - after);
        }

        cout << ans << "\n";
    }
    return 0;
}
