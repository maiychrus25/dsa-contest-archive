#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll digitNumber(ll n, vector<ll> v){
    if(n<1) return n==0;
    ll ans = 0;
    string s = to_string(n);
    int m = s.length();
    for(int i=0; i<m; i++){
        ans += v[i];
    }
    ans += ((s[0]-'0') - 1) * v[m-1];    
    for(int i=1; i<m; i++){
        int res = s[i] - '0';
        int tmp = m - i - 1;
        int best = s[i] > s[i-1] ? res - 1 : res;
        ans += (res!=0) * best * v[tmp];
        if(s[i] == s[i-1]) return ans;
    }
    return ans + 1;
}

int main(){         
    faster();         
    ll a, b; cin >> a >> b;
    vector<ll> v(19);
    v[0] = 1;
    for(int i=1; i<=18; i++){
        v[i] = v[i-1] * 9;
    }
    cout << digitNumber(b, v) - digitNumber(a-1, v);
    return 0;  
}          