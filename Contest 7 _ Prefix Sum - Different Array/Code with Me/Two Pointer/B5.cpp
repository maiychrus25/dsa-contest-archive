#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, S; cin >> n >> S;
    int a[n];
    for(int &x : a) cin >> x;
    int l=0, r=0, cur_sum=0, minGift=1e9;
    while(r<n){
        cur_sum += a[r];
        while(cur_sum >= S){
            minGift = min(minGift, r-l+1);
            cur_sum -= a[l++];
        }
        r++;
    }
    if(minGift==1e9) cout << -1 << endl;
    else cout << minGift << endl;
    return 0;
} 