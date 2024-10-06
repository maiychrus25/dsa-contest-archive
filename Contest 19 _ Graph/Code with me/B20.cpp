#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          


// cach 1 DFS BFS
int n, m;
int used[1005];
vector<pii> edges;
vector<int> adj[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
        edges.pb({x, y});
    }
    memset(used, 0, sizeof used);
}

void BFS(int st, int s, int t){
    queue<int>q;
    q.push(st);
    used[st] = 1;
    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if(u==s && v==t || u==t && v==s) continue;
            if(!used[v]){
                 q.push(v);
                used[v] = 1;
            }
        }
    }
}

int main(){        
    faster();   
    inp();
    int tplt = 0;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            tplt++;
            BFS(i, -1, -1);
        }
    }
    int cnt = 0;         
    for(pii e  : edges){
        int u = e.fi, v = e.se, d = 0;
        memset(used, 0, sizeof used);
        for(int j=1; j<=n; j++){
            if(!used[j]){
                d++; BFS(j, u, v);
            }    
        }
        if(d>tplt) cnt++;
    }
    cout << cnt << endl;
    return 0;  
}          

// cach 2 Tarjan
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

set<pii> se;
int n, m, timer=0;
vector<int> adj[1005];
int used[1005], low[1005], disc[1005], parent[1005];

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
    low[u] = disc[u] = ++timer;
    for(int v : adj[u]){
        if(v==parent[u]) continue;
        if(!used[v]){
            parent[v] = u;
            Tarjan(v);
            low[u] = min(low[u], low[v]);
            if(low[v] > disc[u]) se.insert({u, v});
        }
        else low[u] = min(low[u], disc[v]);
    }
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
    cout << se.size() << endl;             
    return 0;  
}          