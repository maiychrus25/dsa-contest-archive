#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[1000001];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a){
        cin >> x; d[x]++;
    }
    ll cnt = 0;
    for(int val = 0; val <= 1e6; val++){
        cnt += 1ll * d[val] * (d[val] - 1) / 2;
    }
    cout << cnt << endl;
    return 0;
} 