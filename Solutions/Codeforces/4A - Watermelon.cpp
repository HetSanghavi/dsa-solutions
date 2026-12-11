// Problem: 4A - Watermelon
// Link: https://codeforces.com/problemset/problem/4/A

#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin >> c;
    if(c % 2 == 0 && c > 2){
        if(a % 2 == 0){
            cout << "YES" << endl;
        }
        else{
          cout << "NO" << endl;  
        }
    }
    else{
        cout << "NO" << endl;
    }
    return 0;
}
