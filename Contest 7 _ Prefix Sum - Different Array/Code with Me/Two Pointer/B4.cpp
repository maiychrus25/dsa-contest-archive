#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, S; cin >> n >> S;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    int l=0, r=0, cur_sum = 0, maxGift = 0;
    while(r<n){
        cur_sum += a[r];
        while(cur_sum > S){
            cur_sum -= a[l];
            l++;
        }
        maxGift = max(maxGift, r-l+1);
        r++;
    }
    cout << maxGift << endl;
    return 0;
} 