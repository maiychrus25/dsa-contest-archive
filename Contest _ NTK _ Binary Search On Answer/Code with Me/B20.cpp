#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll n, s1, s2;

ll f(ll mid){
    return mid/s1 + mid/s2;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> s1 >> s2;
    ll left = 0, right = 1ll * n * min(s1, s2), res = -1;
    int tmp = 1 * min(s1, s2);
    n -= 1;
    while(left<=right){
        ll mid = (left+right)/2;
        if(f(mid)>=n){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res + tmp << endl;
    return 0;
}