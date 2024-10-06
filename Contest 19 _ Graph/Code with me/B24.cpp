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
    if(u == parent[u]) return u;
    return parent[u] = Find(parent[u]);
}

bool Union(int u, int e){
    u = Find(u);
    e = Find(e);
    if(u == e) return false;
    if(sz[u] < sz[e]) swap(u, e);
    parent[e] = u;
    sz[u] += sz[e];
    return true;
}

int main(){      
    faster();  
    cin >> n >> m;
    make_set();
    int cnt = n;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        cnt -= (int)Union(x, y);
    }
    if(cnt!=1 || m!=n-1) cout << 0;
    else cout << 1;
    return 0;  
}          

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int n, m;
vector<int> adj[1005];
int used[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}

void dfs(int u){
    used[u] = 1;
    for(int v : adj[u]) if(!used[v]) dfs(v);
}

void solve(){
    int cnt = 0;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            cnt++;
            dfs(i);
        }
    }
    if(cnt == 1 && m==n-1) cout << 1 << endl;
    else cout << 0 << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    inp();
    solve();
    return 0;
} 