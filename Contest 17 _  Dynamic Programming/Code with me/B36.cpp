#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
            
int main(){         
    faster();
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    int T[n] = {0}, G[n] = {0};
    T[0] = 1;
    for(int i=1; i<n; i++){
        if(a[i] > a[i-1]) T[i] = T[i-1] + 1;
        else T[i] = 1;
    }
    G[n-1] = 1;
    for(int i=n-2; i>=0; i--){
        if(a[i] < a[i+1]) G[i] = G[i+1] + 1;
        else G[i] = 1;
    }
    int ans = 1;
    if(T[n-1] == n) ans = n;
    for(int i=1; i<=n-2; i++) if(a[i-1] < a[i+1]) ans = max(ans, T[i-1] + G[i+1]);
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
int T[N], G[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  int a[n + 1];
  for (int i = 1; i <= n; ++i) cin >> a[i];

  T[1] = 1;
  for (int i = 2; i <= n; ++i) {
    if (a[i] > a[i - 1]) T[i] = T[i - 1] + 1;
    else T[i] = 1;
  }

  G[n] = 1;
  for (int i = n - 1; i >= 1; --i) {
    if (a[i] < a[i + 1]) G[i] = G[i + 1] + 1;
    else G[i] = 1;
  }

  int ans = 1;
  if (T[n] == n) ans = n;

  for (int i = 2; i <= n - 1; ++i)
    if (a[i - 1] < a[i + 1])
      ans = max(ans, T[i - 1] + G[i + 1]);
  cout << ans << "\n";

  return 0;
}
