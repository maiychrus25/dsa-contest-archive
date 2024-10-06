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
int used[1005];
vector<int> adj[1005];
int deg[1005], nhomTruong = 0;

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
        deg[x]++; deg[y]++;
    }
}

void DFS(int u){
    if(deg[u] > deg[nhomTruong] || deg[u] == deg[nhomTruong] && u < nhomTruong) nhomTruong = u;
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]) DFS(v);
    }
}

int main(){       
    faster();            
    inp();
    set<int> se;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            nhomTruong = i;
            DFS(i);
            se.insert(nhomTruong);
        }
    }
    for(int x : se) cout << x << " ";
    return 0;  
}          

// cach 2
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
int deg[1005];
int sz[1005], parent[1005];

void make_set(){
    for(int i=1; i<=n; i++){
        sz[i] = 1;
        parent[i] = i;
    }
}    

int Find(int u){
    if(u==parent[u]) return u;
    return parent[u] = Find(parent[u]);
}

void Union(int u, int e){
    u = Find(u);
    e = Find(e);
    if(u == e) return;
    if(deg[u] > deg[e] || deg[u] == deg[e] && u < e) parent[e] = u;
    else parent[u] = e;
    return;
}

int main(){     
    faster();
    cin >> n >> m;
    make_set();
    vector<pii> edges;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        edges.pb({x, y});
        deg[x]++; deg[y]++;
    }            
    for(pii it : edges){
        Union(it.fi, it.se);
    }
    for(int i=1; i<=n; i++) if(i==parent[i]) cout << i << " ";
    return 0;  
}          