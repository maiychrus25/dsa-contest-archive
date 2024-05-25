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
        if(it.first == k) return it.second;
        if(!used.count(it.first-1) && it.first > 1){
            q.push({it.first - 1, it.second + 1});
            used.insert(it.first - 1);
        }
        if(!used.count(it.first * 2) && it.first < k){
            q.push({it.first * 2, it.second + 1});
            used.insert(it.first * 2);
        }
    }
    return 0;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while(t--){
        int s, t; cin >> s >> t;
        cout << solve(s, t) << endl;
    }
    return 0;
} 