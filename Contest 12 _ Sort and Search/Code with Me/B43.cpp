#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll n, k, a[200005];

ll f(ll s){
    ll sum = 0, d = 0;
    for(int i=0; i<n; i++){
        sum += a[i];
        if(sum>s){
            d++; 
            sum = a[i];
        }
    }
    return d + 1;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> k;
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    ll left = *max_element(a, a + n), right = accumulate(a, a + n, 0LL), res = -1;
    while(left<=right){
        ll mid = (left+right) / 2;
        if(f(mid) <= k){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;
}