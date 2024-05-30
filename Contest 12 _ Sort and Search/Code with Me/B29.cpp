#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, s; cin >> n >> s;
    pair<int, int> p[n];
    for(auto &it : p) cin >> it.first >> it.second;
    sort(p, p + n);
    for(auto it : p){
        if(it.first >= s){
            cout << "NO\n";
            return 0;
        }
        s += it.second;
    }
    cout << "YES\n";
    return 0;
}