#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll n, s1, s2;

ll f(ll s){
    ll x1 = s / s1, x2 = s / s2;
    return x1 >= (double) n / x2;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> s1 >> s2 >> n;
    ll left = max(s1, s2), right = 1l * n * left, res = -1;
    while(left<=right){
        ll mid = (left+right)/2;
        if(f(mid)){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;
}