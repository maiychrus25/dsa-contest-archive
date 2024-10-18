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

const int N = 1e3 + 5;
const int MOD = 1e9 + 7;
const ll INF = 0x3f3f3f3f3f;

int dp[N][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  string s, t;
  cin >> s >> t;

  int n = s.length();
  int m = t.length();

  s = "0" + s;
  t = "0" + t;

  for (int i = 1; i <= n; ++i) dp[i][0] = i;
  for (int i = 1; i <= m; ++i) dp[0][i] = i;

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      if (s[i] != t[j]) 
        dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]) + 1;
      else dp[i][j] = dp[i - 1][j - 1];
    }
  }

  cout << dp[n][m] << "\n";

  return 0;
}
