#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int solve(int s, int k){
    set<int> used = {s};
    queue<pair<int, int>> q;
    q.push({s, 0});
    while(!q.empty()){
        auto it = q.front(); q.pop();
        if(it.first==k) return it.second;
        int u=it.first;
        if(!used.count(it.first - 1) && it.first > 1){
            q.push({u-1, it.second + 1});
            used.insert(u-1);
        }
        for(int i=2; i<=sqrt(u); i++){
            if(u%i==0 && !used.count(u/i)){
                q.push({u/i, it.second + 1});
                used.insert(u/i);
            }
        }
    }
    return 0;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while(t--){
        int s; cin >> s;
        cout << solve(s, 1) << endl;
    }
    return 0;
} 