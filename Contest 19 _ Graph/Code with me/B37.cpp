#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, timer = 0;
vector<int> adj[1005];
int parent[1005], low[1005], used[1005], disc[1005], AP[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    memset(used, 0, sizeof used);
}

void Tarjan(int u){
    used[u] = 1;
    int cnt = 0;
    low[u] = disc[u] = ++timer;
    for(int v : adj[u]){
        if(!used[v]){
            cnt++;
            parent[v] = u;
            Tarjan(v);
            low[u] = min(low[u], low[v]);
            if(parent[u] != -1 && low[v] >= disc[u]) AP[u] = 1;    
        }    
        else low[u] = min(low[u], disc[v]);
    }
    if(parent[u] == -1 && cnt >= 2) AP[u] = 1;
}
                      
int main(){        
    faster();
    inp();      
    for(int i=1; i<=n; i++){
        if(!used[i]){
            parent[i] = -1;
            Tarjan(i);
        }
    }
    int ans = 0;
    for(int i=1; i<=n; i++) if(AP[i]) ans++;
    cout << ans << endl;
    return 0;  
}          