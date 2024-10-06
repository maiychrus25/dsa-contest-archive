#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int dS[100001], dT[100001];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    string t = "";
    for(char c : s){
        dS[c]++;
        if(dS[c]==1) t+=c;
    }
    for(char c : t) dT[c]++;
    int n = s.length(), m = t.length();
    memset(dS, 0, sizeof dS);
    int l=0, cnt = 0, minLen = 1e9;
    for(int r=0; r<n; r++){
        dS[s[r]]++;
        if(dT[s[r]] && dS[s[r]] == dT[s[r]]) cnt++;
        if(cnt == m){
            while(1){
                if(dS[s[l]] - 1 >= dT[s[l]]){
                    dS[s[l]]--;
                    l++;
                }
                else break;
            }
            minLen = min(minLen, r-l+1);
        }
    }
    cout << minLen << endl;
    return 0;
} 

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[100001];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    set<char> se;
    for(char c : s) se.insert(c);
    int d1 = 0, minLen = 1e9, l=0;
    int n = s.length(), m = se.size();
    for(int r=0; r<n; r++){
        d[s[r]]++;
        if(d[s[r]]==1) d1++;
        while(d1 == m){
            minLen = min(minLen, r-l+1);
            if(d[s[l]]==1) d1--;
            d[s[l++]]--;
        }
    }
    cout << minLen << endl;
    return 0;
} 