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