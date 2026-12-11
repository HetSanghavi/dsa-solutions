// Problem: 122A - Lucky Division
// Link: https://codeforces.com/problemset/problem/122/A

#include <bits/stdc++.h>
using namespace std;

#define debug(x) cerr << #x << " "; _print(x); cerr << endl;

void _print(int t) { cerr << t; }
void _print(string t) { cerr << t; }
void _print(char t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(bool t) { cerr << (t ? "true" : "false"); }

template <class T> void _print(vector<T> v) {
    cerr << "[ ";
    for (T i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

template <class T> void _print(set<T> v) {
    cerr << "[ ";
    for (T i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

template <class T> void _print(multiset<T> v) {
    cerr << "[ ";
    for (T i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

template <class T, class V> void _print(map<T, V> v) {
    cerr << "[ ";
    for (auto i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

int main() {
    int n;
    cin >> n;
    bool isLucky = false;

    vector<int> luckyNumbers = {
        4, 7, 44, 47, 74, 77,
        444, 447, 474, 477,
        744, 747, 774, 777
    };

    for (int lucky : luckyNumbers) {
        if (n % lucky == 0) {
            isLucky = true;
            break;
        }
    }

    if (isLucky)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
