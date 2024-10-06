#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, st;
int visited[1005];
vector<int> adj[1005];

void inp(){
    cin >> n >> m >> st;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    memset(visited, 0, sizeof visited);
    for(int i=1;i<=n; i++) sort(adj[i].begin(), adj[i].end());
}

void BFS(int st){
    queue<int> q;
    q.push(st);
    visited[st] = 1;
    while(!q.empty()){
        int u = q.front(); q.pop();
        cout << u << " ";
        for(int v : adj[u]){
            if(!visited[v]){
                q.push(v); 
                visited[v] = 1;
            }
        }
    }
}
      
int main(){         
    faster();
    inp();
    BFS(st);
    return 0;  
}          