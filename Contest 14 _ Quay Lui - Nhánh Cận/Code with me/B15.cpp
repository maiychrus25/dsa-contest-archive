#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k;
string s, ans;

void Try(int i, int k){
    if(i==s.length() || k==0) return;
    char c = *max_element(s.begin() + i, s.end());
    if(c == s[i]) Try(i+1, k);
    for(int j=i+1; j<s.length(); j++){
        if(s[j] != c) continue;
        swap(s[i], s[j]);
        if(ans < s) ans = s;
        if(i < s.length()-1) Try(i+1, k-1);
        swap(s[i], s[j]);
    }
}

int main(){
    int t; cin >> t;
    while(t--){
        cin >> k >> s;
        n = s.length()-1;
        ans = s;
        Try(0, k);
        cout << ans << endl;
    }
    return 0;  
}