#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, S; cin >> n >> S;
    int a[n];
    for(int &x : a) cin >> x;
    int r=0, l=0, cur_sum=0;
    ll cnt = 0;
    while(r<n){
        cur_sum += a[r];
        while(cur_sum>=S){
            cnt += n-r;
            cur_sum -= a[l++];
        }
        r++;
    }
    cout << cnt << endl;
    return 0;
} 