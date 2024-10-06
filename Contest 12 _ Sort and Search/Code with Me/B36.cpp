#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int cmp(pair<int, int> a, pair<int, int> b){
    return a.second < b.second;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    pair<int, int> p[n];
    for(auto &it : p) cin >> it.first >> it.second;
    sort(p, p + n, cmp);
    int cnt = 0, tmp = 0;
    for(auto it : p){
        if(it.first >= tmp){
            cnt++; tmp = it.second;
        }
    }
    cout << cnt << endl;
    return 0;
}