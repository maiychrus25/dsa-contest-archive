#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, st, ed;
vector<int> adj[1005];
int visited[1005], parent[1005];

void inp(){
    cin >> n >> m >> st >> ed;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }    
    memset(parent, 0, sizeof parent);
    memset(visited, 0, sizeof visited);
    for(int i=1; i<=n; i++) sort(adj[i].begin(), adj[i].end());
}

void DFS(int u){
    visited[u] = 1;
    for(int v : adj[u]){
        if(!visited[v]){
            parent[v] = u;
            DFS(v);
        }
    }    
}

int main(){        
    faster();   
    inp();
    DFS(st);
    if(!visited[ed]) cout << -1 << endl;
    else{
        vector<int> path;
        while(ed != st){
            path.pb(ed);
            ed = parent[ed];
        }
        path.pb(st);
        reverse(path.begin(), path.end());    
        for(int x : path) cout << x << " ";
    }
    return 0;  
}          