// Problem: 271A - Beautiful Year
// Link: https://codeforces.com/problemset/problem/271/A

#include <iostream>
using namespace std;

int main(){
    int m;
    int e;
    cin >> m;
    int n = m + 1;

    for (int i = 0; i < 8000; i++)
    {
        int a = (n - (n % 1000)) / 1000;
        int b = ((n - (n % 100)) / 100) -  (10 * a);
        int c = ((n - (n % 10)) / 10) - ((100 * a) + (10 * b));
        int d = n % 10;
        if(a == b || a == c || a == d || b == c || b == d || c == d){
            n++;
        }
        else{
            e = n;
            break;
        }
    }

    cout << e << "\n";
}
