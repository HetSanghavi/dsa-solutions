// Problem: 118A - String Task
// Link: https://codeforces.com/problemset/problem/118/A

#include <iostream>
#include <string>
#include <string.h>
#include <set>
#include <algorithm>
#include <map>
#include <vector>
#include <unordered_set>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n = s.size();
    char dot = '.';
    vector<char> answer;
    unordered_set<char> consonants = {'a', 'e', 'i' , 'o' , 'u', 'y'};

    for(int i = 0; i < n;i++){
        char c = s[i];
        if(c < 97){
            c = c + 32;
        }

        if(consonants.find(c) == consonants.end()){
            answer.push_back(dot);
            answer.push_back(c);
        }

    }

    for(auto a : answer){
        cout << a;
    }

    cout << "\n";

}
