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

// Last Update: Version Clean Code
#include "bits/stdc++.h"
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

const int N = 1e2 + 5;
const int MOD = 1e9 + 7;

int dp[N][N][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  string s, t, st;
  cin >> s >> t >> st;

  int n = s.length();
  int m = t.length();
  int nm = st.length();

  s = "0" + s;
  t = "0" + t;
  st = "0" + st;  

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      for (int k = 1; k <= nm; ++k) {
        if (s[i] == t[j] && t[j] == st[k]) 
          dp[i][j][k] = dp[i - 1][j - 1][k - 1] + 1;
        else dp[i][j][k] = max({dp[i - 1][j][k], dp[i][j - 1][k], dp[i][j][k - 1]});
      }
    }
  }

  cout << dp[n][m][nm] << "\n";

  return 0;
}
