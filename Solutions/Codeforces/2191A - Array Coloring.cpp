// Problem: 2191A - Array Coloring
// Link: https://codeforces.com/problemset/problem/2191/A

#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        unordered_multiset<int> odd;
        unordered_multiset<int> even;
        vector<int> number;
        bool flag = true;

        for(int i = 0; i < n;i++){
            int x;
            cin >> x;
            if(i % 2 == 0) {
                odd.insert(x);
                number.push_back(x);
            }
            else{ 
                even.insert(x);
                number.push_back(x);
            }
        }

        int y = number.size();

        sort(number.begin(), number.end());

        for(int i = 0; i < (y - 1);i++){
            if((odd.find(number[i]) != odd.end()) && (odd.find(number[i+1]) != odd.end())){
                flag = false;
                break;
            }
            else if((even.find(number[i]) != even.end()) && (even.find(number[i+1]) != even.end())){
                flag = false;
                break;
            }
        }

        if(!flag) cout << "NO";
        else cout << "YES";
        cout << "\n";
    }
}
