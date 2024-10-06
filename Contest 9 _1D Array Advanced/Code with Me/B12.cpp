#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int a[] = {1000, 500, 200, 100, 50, 20, 10, 5, 2, 1};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n; cin >> n;
    ll cnt = 0; int idx = 0;
    while(n){
        cnt += n/a[idx];
        n %= a[idx]; idx++;
    }
    cout << cnt << endl;
    return 0;
} 