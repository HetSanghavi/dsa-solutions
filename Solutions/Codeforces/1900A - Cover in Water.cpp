// Problem: 1900A - Cover in Water
// Link: https://codeforces.com/problemset/problem/1900/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    bool continuous_three_empty_cells = false;
    int total_count_of_empty_cells = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '.' && i + 1 < n && s[i + 1] == '.' && i + 2 < n && s[i + 2] == '.') {
            continuous_three_empty_cells = true;
            break;
        }

        if (s[i] == '.') total_count_of_empty_cells++;
    }

    if (continuous_three_empty_cells)
        cout << 2 << '\n';
    else
        cout << total_count_of_empty_cells << '\n';
}

int main() {
    fastio;
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}
