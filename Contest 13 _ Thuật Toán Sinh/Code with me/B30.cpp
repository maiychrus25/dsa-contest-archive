#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, S, x[20], w[20], v[20], ans = 0;

void solve(){
    int s1=0, v1=0;
    for(int i=0; i<n; i++){
        if(x[i]){
            s1 += w[i];
            v1 += v[i];
            if(s1<=S) ans = max(ans, v1);
            else return;
        }
    }
}

void init(){
    for(int i=0; i<(1 << n); i++){
        for(int j=0; j<n; j++){
            if((i & (1 << j))!=0) x[j]=1;
            else x[j]=0;
        }
        solve();
    }
}

int main() {
    faster();
    cin >> n >> S;
    for(int i=0; i<n; i++) cin >> w[i];
    for(int i=0; i<n; i++) cin >> v[i];
    init();
    cout << ans << endl;
    return 0;
}