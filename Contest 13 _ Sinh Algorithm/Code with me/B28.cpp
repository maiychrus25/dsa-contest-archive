#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

ll ans = -1e9;
int n = 3, x[5], a[5];

void solve(){
    ll sum = a[0];
    for(int i=0; i<n; i++){
        if(x[i]==1) sum += a[i+1];
        else sum -= a[i+1];
    }
    ans = max(ans, sum);
}

void init(){
    for(int i=0; i < (1 << n); i++){
        for(int j=0; j<n; j++){
            if((i & (1 << j))!=0) x[j]=1;
            else x[j]=0;
        }
        solve();
    }
}

int main() {
    faster();
    for(int i=0; i<4; i++) cin >> a[i];
    init();
    cout << ans << endl;
    return 0;
}