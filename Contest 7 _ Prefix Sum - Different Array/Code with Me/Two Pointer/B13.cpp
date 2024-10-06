#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    string s; cin >> s;
    int x, y; cin >> x >> y;
    map<char, int> mp;
    int n = s.length();
    int maxLen = 0, l = 0;
    for(int i=0; i<n; i++){
        mp[s[i]]++;
        if(mp['2']>x || mp['8']>y){
            mp[s[l++]]--;
        }
        maxLen = max(maxLen, i-l+1);
    }
    cout << maxLen << endl;
    return 0;
} 