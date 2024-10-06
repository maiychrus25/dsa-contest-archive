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
    int cnt = 1, tmp = p[0].second;
    for(int i=1; i<n; i++){
        if(p[i].first > tmp){
            cnt++;
            tmp = p[i].second;
        }
    }
    cout << cnt << endl;
    return 0;
}