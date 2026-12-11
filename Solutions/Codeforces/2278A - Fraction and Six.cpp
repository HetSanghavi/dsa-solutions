// Problem: 2278A - Fraction and Six
// Link: https://codeforces.com/problemset/problem/2278/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
using ll = long long;
using lld = long double;
#define endl '\n'
#define pb push_back

void yes() {
    cout << "YES" << endl;
}

void no() {
    cout << "NO" << endl;
}

const ll MOD = 1e9 + 7;

void __print(int x) { cerr << x; }
void __print(long x) { cerr << x; }
void __print(long long x) { cerr << x; }
void __print(unsigned x) { cerr << x; }
void __print(unsigned long x) { cerr << x; }
void __print(unsigned long long x) { cerr << x; }
void __print(float x) { cerr << x; }
void __print(double x) { cerr << x; }
void __print(long double x) { cerr << x; }
void __print(char x) { cerr << '\'' << x << '\''; }
void __print(const char *x) { cerr << '"' << x << '"'; }
void __print(const string &x) { cerr << '"' << x << '"'; }
void __print(bool x) { cerr << (x ? "true" : "false"); }

template<typename T, typename V>
void __print(const pair<T, V> &x) {
    cerr << '{';
    __print(x.first);
    cerr << ", ";
    __print(x.second);
    cerr << '}';
}

template<typename T>
void __print(const T &x) {
    int f = 0;
    cerr << '{';
    for (auto &i: x) {
        if (f++) cerr << ", ";
        __print(i);
    }
    cerr << '}';
}

void _print() {
    cerr << "]" << endl;
}

template<typename T, typename... V>
void _print(T t, V... v) {
    __print(t);
    if (sizeof...(v)) cerr << ", ";
    _print(v...);
}

#ifndef ONLINE_JUDGE
#define debug(...) cerr << "[" << #__VA_ARGS__ << "] = [", _print(__VA_ARGS__)
#else
#define debug(...)
#endif

template<typename T>
void readVec(vector<T> &v) {
    for (auto &x: v) cin >> x;
}

template<typename T>
void printVec(const vector<T> &v) {
    for (int i = 0; i < (int) v.size(); i++) {
        if (i) cout << ' ';
        cout << v[i];
    }
    cout << endl;
}

void solve() {
    int n,m;
    cin >> n >> m;
    string s,t;
    cin >> s >> t;
    if (n != m + 3) {
        no();
        return;
    }
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    vector<int> a(26, 0);
    for (int i = 0; i < n; i++) {
        a[s[i] - 'a']++;
    }
    for (int i = 0; i < m; i++) {
        a[t[i] - 'a']--;
    }
    
    for (int i = 0; i < 26; i++) {
        if (i == 8 || i == 18 || i == 23) {
            if (a[i] != 1) {
                no();
                return;
            }
        }else {
            if (a[i] != 0) {
                no();
                return;
            }
        }
    }
    yes();
}

int main() {
    fastio;

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
#endif

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
