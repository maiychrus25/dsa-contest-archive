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
vector<int> adj[1005];
int used[1005], sz[1005], cnt = 0;

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    memset(used, 0, sizeof used);
}

void DFS(int u){
    cnt++;
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]) DFS(v);
    }
}     

int main(){       
    faster();
    inp();
    int ans = 0;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            cnt=0;    
            DFS(i);
            ans += cnt * (cnt-1) / 2;
        }            
    }
    if(ans == m) cout << "YES";
    else cout << "NO";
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
    if(sz[u] < sz[e]) swap(u, e);
    parent[e] = u;
    sz[u] += sz[e];
}

int main(){       
    faster();
    cin >> n >> m;
    make_set();
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        Union(x, y);    
    }        
    int ans = 0;
    for(int i=1; i<=n; i++){
        if(i==parent[i]) ans += sz[i] * (sz[i]-1) / 2;
    }
    if(ans == m) cout << "YES";
    else cout << "NO";
    return 0;  
}          