#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int a[n+1][m+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    ll F[n+1][m+1];
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            F[i][j] = F[i-1][j] + F[i][j-1] - F[i-1][j-1] + a[i][j];
        }
    }
    int t; cin >> t;
    while(t--){
        int s1, t1, s2, t2; cin >> s1 >> t1 >> s2 >> t2;
        cout << F[t1][t2] - F[s1-1][t2] - F[t1][s2-1] + F[s1-1][s2-1] << endl;
    }
    return 0;
} 