// Problem: 59A - Word
// Link: https://codeforces.com/problemset/problem/59/A

#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    int small = 0;
    int capital = 0;
    cin >> s;
    
    for(int i = 0; i < s.size(); i++){
        if(s[i] >= 65 && s[i] <= 90){
            capital = capital + 1;
        }
        else if(s[i] >= 97 && s[i] <= 122){
            small = small + 1;
        }
    }

    if(small >= capital){
        for(int i = 0; i < s.size(); i++){
            if(s[i] >= 65 && s[i] <= 90){
                s[i] = s[i] + 32;
            }
        }
    }
    else{
        for(int i = 0; i < s.size(); i++){
            if(s[i] >= 97 && s[i] <= 122){
                s[i] = s[i] - 32;
            }
        }
    }

    cout << s << "\n";
}
