#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int F[105][105][105];

int main(){         
    faster();            
    string s, t, v; cin >> s >> t >> v;
    int n = s.length(), m = t.length(), p = v.length();
    s = "0" + s; t = "0" + t; v = "0" + v;
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            for(int k=1; k<=p; k++){
                if(s[i] == t[j] && t[j] == v[k]){
                    F[i][j][k] = F[i-1][j-1][k-1] + 1;
                }   
                else F[i][j][k] = max({F[i-1][j][k], F[i][j-1][k], F[i][j][k-1]});          
            }
        }
    }
    cout << F[n][m][p] << endl;
    return 0;  
}          