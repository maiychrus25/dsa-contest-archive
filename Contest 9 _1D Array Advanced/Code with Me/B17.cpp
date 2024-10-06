#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[1000001];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int d1=0, d2=0, n;
    while(cin >> n){
        if(n%2) d2++;
        else d1++;
    }
    int cnt = d1 + d2;
    if(cnt % 2 && d2 > d1 || (cnt % 2==0 && d1 > d2)) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
} 