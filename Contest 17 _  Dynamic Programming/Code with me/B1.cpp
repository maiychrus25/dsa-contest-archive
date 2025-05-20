#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int n, a[1005], F[1005];             

int main(){            
    cin >> n;
    for(int i=0; i<n; i++) cin >> a[i];
    memset(F, 0, sizeof F); 
    int maxLen = 1;
    for(int i=0; i<n; i++){
        F[i] = 1;
        for(int j=0; j<i; j++){
            if(a[i] > a[j]) F[i] = max(F[i], F[j] + 1);
        }       
        maxLen = max(maxLen, F[i]);
    }   
    cout << maxLen << endl;
    return 0;  
}          

// Last Version: Clean Code

/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.05.19 21:45:47
**/

#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

const int N = 1e5 + 5;
int n, a[N], b[N], ans;

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n;
  for (int i = 1; i <= n; ++i)
    cin >> a[i];

  for (int i = 1; i <= n; ++i) {
    int j = lower_bound(b + 1, b + ans + 1, a[i]) - b;
    b[j] = a[i];
    ans = max(ans, j);
  }

  cout << ans << "\n";

  return 0;
}
