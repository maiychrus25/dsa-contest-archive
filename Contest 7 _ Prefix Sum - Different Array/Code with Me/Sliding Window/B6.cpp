#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int dS[1000001], dT[1000001];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    string s, t; cin >> s >> t;
    int n = s.length();
    int l = 0, cntT = 0, cntS = 0;
    string res;
    for(char c : t){
        dT[c]++;
        if(dT[c]==1) cntT++;
    }
    for(int r=0; r<n; r++){
        dS[s[r]]++;
        if(dT[s[r]] && dS[s[r]] == dT[s[r]]) cntS++;
        if(cntS == cntT){
            while(1){
                if(dS[s[l]]-1 >= dT[s[l]]) dS[s[l++]]--;
                else break;
            }
            if(res.empty() || r-l+1 < res.length()){
                // cout << l << " " << r << " " << s.substr(l, r-l+1) << endl;
                res = s.substr(l, r-l+1);
            }
        }
    }
    cout << res << endl;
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

const int N = 1e6 + 5;
vector <int> cnt(N, 0);
vector <int> cnt1(N, 0);

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  string s; cin >> s;
  string t; cin >> t;

  int n = 0;
  string ans;
  int len = 0, l = 0;

  for (int i = 0; i < t.size(); ++i) {
    cnt[t[i]]++;
    if (cnt[t[i]] == 1) n++;
  }

  for (int r = 0; r < s.size(); ++r) {
    cnt1[s[r]]++;
  
    if (cnt[s[r]] && cnt1[s[r]] == cnt[s[r]]) {
      len++;
    }

    if (len == n) {
      while (true) {
        if (cnt1[s[l]] - 1 >= cnt[s[l]]) cnt1[s[l++]]--;
        else {
          break;
        }
      }

      string tmp = s.substr(l, r - l + 1);
      if (ans.empty() || ans.length() > tmp.length())
        ans = tmp;
    }
  }
  cout << ans << '\n';

  return 0;
}
