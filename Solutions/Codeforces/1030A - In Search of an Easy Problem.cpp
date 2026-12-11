// Problem: 1030A - In Search of an Easy Problem
// Link: https://codeforces.com/problemset/problem/1030/A

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int number[n];

    for(int i = 0; i < n; i++){
        cin >> number[i]; 
    }

    bool flag = true;

    for(int j = 0; j < n; j++){
        if(number[j] == 1){
            flag = false;
        }
    }

    if(!flag){
        cout << "Hard" << "\n";
    }else{
        cout << "Easy" << "\n";
    }
}
