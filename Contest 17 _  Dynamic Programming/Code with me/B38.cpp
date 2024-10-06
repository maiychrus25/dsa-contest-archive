#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll digitNumber(ll n, vector<ll> v){
    if(n<1) return n==0;
    ll ans = 0;
    string s = to_string(n);
    int m = s.length();
    for(int i=0; i<m; i++){
        ans += v[i];
    }
    ans += ((s[0]-'0') - 1) * v[m-1];    
    for(int i=1; i<m; i++){
        int res = s[i] - '0';
        int tmp = m - i - 1;
        int best = s[i] > s[i-1] ? res - 1 : res;
        ans += (res!=0) * best * v[tmp];
        if(s[i] == s[i-1]) return ans;
    }
    return ans + 1;
}

int main(){         
    faster();         
    ll a, b; cin >> a >> b;
    vector<ll> v(19);
    v[0] = 1;
    for(int i=1; i<=18; i++){
        v[i] = v[i-1] * 9;
    }
    cout << digitNumber(b, v) - digitNumber(a-1, v);
    return 0;  
}          

// Update
#include <bits/stdc++.h>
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
 
int n;
string s;
ll dp[20][11][2][2];
 
ll solve(int i, int lst, bool Z, bool small) {
  if (i == n) return 1;
  if (dp[i][lst][Z][small] != -1) return dp[i][lst][Z][small];
 
  ll ans = 0;
  int lim = (small ? 9 : (s[i] - '0'));
 
  for (int d = 0; d <= lim; ++d) {
    if (d == lst && Z == 0) continue;
    bool n_Z = Z && (d == 0);
 
    bool n_small = (small || d < (s[i] - '0'));
    ans += solve(i + 1, d, n_Z, n_small);
  }
  return dp[i][lst][Z][small] = ans;
}
 
ll F(ll x) {
  if (x < 0) return 0;
  s = to_string(x);
  n = s.length();
 
  memset (dp, -1, sizeof dp);
  return solve(0, 10, 1, 0);
}
 
signed main() {
  cin.tie(0) -> sync_with_stdio(0);        
 
  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif
 
  ll a, b;
  cin >> a >> b;
 
  if (a == 0) cout << F(b) << "\n";
  else cout << F(b) - F(a - 1) << "\n";
 
  return 0;
}
