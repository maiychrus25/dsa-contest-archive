#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[200005];
            
int main(){         
       faster();   
    int n; cin >> n;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    map<int, int> mp;
    mp[0] = 1;
    int ans = 0;
    for(int i=1; i<=n; i++){
        if(a[i] % 2) F[i] = F[i-1] + 1;
        else F[i] = F[i-1] - 1;
        ans += mp[F[i]];
        mp[F[i]]++;
    }    
    cout << ans;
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
int dp[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  int a[n + 1];
  map <int, int> mp;
  for (int i = 1; i <= n; ++i) cin >> a[i];

  mp[0] = 1;
  int ans = 0;

  for (int i = 1; i <= n; ++i) {
    if (a[i] & 1) dp[i] = dp[i - 1] + 1;
    else dp[i] = dp[i - 1] - 1;
    ans += mp[dp[i]];
    mp[dp[i]]++;
  }

  cout << ans << "\n";

  return 0;
}
