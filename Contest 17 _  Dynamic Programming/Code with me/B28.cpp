#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 101

int F[maxn][maxn];

int main(){         
    faster();       
    string s, t; cin >> s >> t;
    int n = s.length(), m = t.length();
    s = "0" + s; t = "0" + t;
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++) F[i][0] = i;
    for(int i=1; i<=m; i++) F[0][i] = i;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(s[i] == t[j]) F[i][j] = F[i-1][j-1];
            else F[i][j] = min({F[i-1][j], F[i-1][j-1], F[i][j-1]}) + 1;
        }
    }
    cout << F[n][m];
    return 0;  
}          