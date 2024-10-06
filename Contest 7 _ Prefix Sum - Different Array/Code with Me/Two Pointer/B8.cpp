#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[100001];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ll cnt = 0;
    int r = 0, l = 0, d1=0;
    while(r<n){
        d[a[r]]++;
        if(d[a[r]]==1) d1++;
        while(d1>k){
            if(d[a[l]]==1) d1--;
            d[a[l++]]--;
        }
        cnt += r-l+1;
        r++;
    }
    cout << cnt << endl;
    return 0;
} 