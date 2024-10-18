#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 1005

int F[maxn][maxn];                       

int main(){         
    faster();              
    string s; cin >> s;
    memset(F, 0, sizeof F);
    int n = s.length();
    s = "0" + s;
    int maxLen = 0;
    for(int len=1; len<=n; len++){
        for(int i=1; i+len-1<=n; i++){
            int j = i+len-1;
            if(len<=2) F[i][j] = (s[i] == s[j]);
            else F[i][j] = (s[i] == s[j] && F[i+1][j-1]);
            if(F[i][j]) maxLen = len;
        }
    }
    cout << maxLen;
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

const int N = 1e4 + 5;
const int MOD = 1e9 + 7;
const ll INF = 0x3f3f3f3f3f;

int dp[N][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  string s;
  cin >> s;

  int n = s.length();
  s = "0" + s;

  int maxLen = 0;
  for (int len = 1; len <= n; ++len) {
    for (int i = 1; i + len - 1 <= n; ++i) {
      int j = i + len - 1;
      if (len <= 2) dp[i][j] = (s[i] == s[j]);
      else dp[i][j] = (dp[i + 1][j - 1] && s[i] == s[j]);
      if (dp[i][j]) maxLen = max(maxLen, len);
    }
  }
  cout << maxLen << "\n";

  return 0;
}
