#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

ll F[100001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    int n = s.length();
    F[0] = 0;
    ll sum = 0;
    s = "0" + s;
    for(int i=1; i<=n; i++){
        F[i] = F[i-1] * 10 + i * (s[i]-'0');
        sum += F[i];
    }
    cout << sum << endl;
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

const int N = 1e6 + 5;
const int MOD = 1e9 + 7;
const ll INF = 0x3f3f3f3f3f;

ll dp[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  string s; cin >> s;
  int n = s.length();

  ll sum = 0;
  s = "0" + s;

  for (int i = 1; i <= n; ++i) {
    dp[i] = dp[i - 1] * 10 + i * (s[i] - '0');
    sum += dp[i];
  }

  cout << sum << "\n";

  return 0;
}
