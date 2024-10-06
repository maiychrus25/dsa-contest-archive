#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int prime[10005];
int s, t, used[10005];

void seive(){
    for(int i=2; i<=10000; i++) prime[i] = 1;
    for(int i=2; i<=sqrt(10000); i++){
        if(prime[i]){
            for(int j=i*i; j<=10000; j+=i){
                prime[j] = 0;
            }
        }
    }
}

int bfs(){
    queue<pair<int, int>> q;
    q.push({s, 0});
    used[s] = 1;
    while(!q.empty()){
        auto it = q.front(); q.pop();
        int len = it.second;
        string u = to_string(it.first);
        if(stoi(u)==t) return len;
        for(int i=0; i<4; i++){
            char st = '0';
            if(i == 0) st = '1';
            string tmp = u;
            for(char c = st; c<='9'; c++){
                tmp[i] = c;
                int cur_num = stoi(tmp);
                if(!used[cur_num] && prime[cur_num]){
                    q.push({cur_num, len+1});
                    used[cur_num] = 1;
                }
            }
        }
    }
    return -1;
}

void solve(){
    memset(used, 0, sizeof used);
    cin >> s >> t;
    cout << bfs() << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    seive();
    int t; cin >> t;
    while(t--){
        solve();
    }
    return 0;
} 