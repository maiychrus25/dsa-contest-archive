#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m; 
int color[1005];
vector<int> adj[1005];
bool check=0;

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    memset(color, 0, sizeof color);
}

void DFS(int u){
    if(check) return;
    for(int v : adj[u]){
        if(!color[v]){
            color[v] = 3 - color[u];
            DFS(v);
        }
        else if(color[v] == color[u]) check=1;
    }
}               

bool bipartiteGraph(){
    for(int i=1; i<=n; i++){
        if(!color[i]){
            color[i] = 1;
            DFS(i);
            if(check) return false;
        }    
    }
    return true;
}
                      
int main(){      
    faster();
    inp();             
    if(bipartiteGraph()) cout << "YES";    
    else cout << "NO";
    return 0;  
}          