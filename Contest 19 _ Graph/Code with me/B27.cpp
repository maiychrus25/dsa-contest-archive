#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, ans = -1e9;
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

bool Union(int u, int e){
    u = Find(u);
    e = Find(e);
    if(u == e) return false;
    if(sz[u] < sz[e]) swap(u, e);
    parent[e] = u;
    sz[u] += sz[e];
    ans = max(ans, sz[u]);
    return true;
}

int main(){       
    faster();   
    cin >> n >> m;
    make_set();
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        Union(x, y);
    }
    cout << ans << endl;
    return 0;  
}          
// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int n, m;
vector<int> adj[1005];
int used[1005], cnt;

void dfs(int u){
    cnt++;
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]){
            dfs(v);
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    int res = 0;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            cnt = 0;
            dfs(i);
            res = max(res, cnt);
        }
    }
    cout << res << endl;
    return 0;
} 