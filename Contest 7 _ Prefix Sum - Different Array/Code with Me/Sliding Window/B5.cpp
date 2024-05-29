#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[100001];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    int n = s.length();
    int l=0, maxLen = 0;
    for(int r=0; r<n; r++){
        d[s[r]]++;
        while(d[s[r]]>1){
            d[s[l++]]--;
        }
        maxLen = max(maxLen, r-l+1);
    }
    cout << maxLen << endl;
    return 0;
} 