#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

ll F[100001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s; cin >> s;
    int n = s.length();
    F[0] = 0;
    ll sum = 0;
    s = "0" + s;
    for(int i=1; i<=n; i++){
        F[i] = F[i-1] * 10 + i * (s[i]-'0');
        sum += F[i];
    }
    cout << sum << endl;
    return 0;
} 