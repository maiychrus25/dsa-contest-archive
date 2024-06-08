#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int visited[1005];
vector<int> adj[1005];              

void DFS(int u){
    visited[u] = 1;
    cout << u << " ";
    for(int v : adj[u]){
        if(!visited[v]) DFS(v);
    }    
} 
      
int main(){         
    faster();
    int n, m, st;
    cin >> n >> m >> st;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }    
    for(int i=1; i<=n; i++) sort(adj[i].begin(), adj[i].end());
    DFS(st);
    return 0;  
}          