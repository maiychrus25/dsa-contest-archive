#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    pair<int, int> p[n];
    for(auto &it : p) cin >> it.first >> it.second;
    sort(p, p + n);
    ll times = p[0].first + p[0].second;
    for(int i=1; i<n; i++){
        if(p[i].first < times) times += p[i].second;
        else{
            times = p[i].first + p[i].second;
        }
    }
    cout << times << endl;
    return 0;
}