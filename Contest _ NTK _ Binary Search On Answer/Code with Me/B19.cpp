#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll n, s1, a[1000001];

ll f(double s){
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans += (int)(a[i]/s);
    }        
    return ans;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> s1;
    for(int i=0; i<n; i++) cin >> a[i];
    double left = 0, right = 9e18, res = -1;
    for(int i=0; i<=100; i++){
        double mid = (left+right)/2;
        if(f(mid)>=s1){
            res = mid;
            left = mid;
        }
        else right = mid;
    }
    cout << fixed << setprecision(6) << res << endl;
    return 0;
}