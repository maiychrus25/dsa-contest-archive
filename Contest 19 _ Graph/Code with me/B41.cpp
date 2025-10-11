#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

struct edge{
    int u, v, w;
    edge(int u, int v, int w){
        this->u = u;
        this->v = v;
        this->w = w;
    }
    bool operator < (edge a){
        return this->w < a.w;
    }    
};

int n, m;
vector<edge> edges;
int sz[100005], parent[100005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y, w; cin >> x >> y >> w;
        edges.pb(edge(x, y, w));
    }
}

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
    return true;
}

void kruskal(){
    vector<edge> mst;
    ll ans = 0;
    sort(edges.begin(), edges.end());
    for(edge e : edges){
        int u = e.u, v = e.v, w = e.w;
        if(Union(u, v)){
            ans += w;
            mst.pb(e);
        }
    }
    if(mst.size() == n-1) cout << ans << endl;
    else cout << "IMPOSSIBLE";
}

int main(){       
    faster(); 
    inp(); 
    make_set();  
    kruskal();     
    return 0;  
}          

// cach 2 : thuan toan prim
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
int taken[1000005];
vector<pii> adj[1000005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y, w; cin >> x >> y >> w;
        adj[x].pb({w, y}); adj[y].pb({w, x});
    }
    memset(taken, 0, sizeof taken);
}

void Prim(){
    taken[1] = 1;
    priority_queue<pii, vector<pii>, greater<pii>> q;
    for(pii e : adj[1]){
        int v = e.se, w = e.fi;
        if(!taken[v]){
               q.push({w, v});     
        }
    }
    ll ans = 0, cnt = 0;
    while(!q.empty()){
        pii e = q.top(); q.pop();
        int u = e.se, w = e.fi;
        if(!taken[u]){
            cnt++; 
            ans += w;
            taken[u] = 1;
            for(pii t : adj[u]){
                int v = t.se, kc = t.fi;
                if(!taken[v]){
                    q.push({kc, v});
                }            
            }
        }
    }
    if(cnt == n-1) cout << ans << endl;
    else cout << "IMPOSSIBLE";
}

int main(){         
    faster(); 
    inp(); 
    Prim();     
    return 0;  
}    

// Last Update: 12-10-2025
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 1e5 + 5;
int pa[N], sz[N], taken[N];
vector <pair <int, int>> adj[N];

int find(int u) {
    if (u == pa[u]) return u;
    return pa[u] = find(pa[u]);
}

int unite(int u, int v) {
    u = find(u);
    v = find(v);

    if (u == v) return 0;
    if (sz[u] < sz[v]) swap(u, v);

    pa[v] = u;
    sz[u] += sz[v];
    return 1;
}

void prim(int n) {
    int cost = 0;
    vector <int> mst;
    taken[1] = 1;
    priority_queue <pair <int, int>, vector <pair <int, int>>, greater <pair <int, int>>> q;
    
    for (pair <int, int> it : adj[1]) {
        int u = it.second;
        int w = it.first;
        if (!taken[u]) {
            q.push({w, u});
        }
    }

    while (!q.empty()) {
        pair <int, int> it = q.top(); q.pop();
        int u = it.second, w = it.first;
        if (!taken[u]) {
            cost += w;
            taken[u] = 1;
            mst.push_back(u);
            for (pair <int, int> ii : adj[u]) {
                int v = ii.second, nw = ii.first;
                if (!taken[v]) {
                    q.push({nw, v});
                }
            }
        }
    }
    if (mst.size() == n - 1) cout << cost << "\n";
    else cout << "IMPOSSIBLE" << "\n";
}

signed main() {
    cin.tie(0) -> sync_with_stdio(0);

    int n, m;
    cin >> n >> m;
    
    for (int i = 1; i <= n; ++i) {
        pa[i] = i;
        sz[i] = 1;
    }

    using T = pair <pair <int, int>, int>;
    vector <T> edges;

    for (int i = 1; i <= m; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({{u, v}, w});
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    sort (edges.begin(), edges.end(), [&] (const auto &o1, const auto &o2) -> bool {
        return o1.second < o2.second;
    });

    int d = 0, cnt = 0;
    for (auto &[uv, w] : edges) {
        auto &[u, v] = uv;
        if (cnt == n - 1) break;
        if (unite(u, v)) {
            ++cnt;
            d += w;
        }
    }

    if (cnt != n - 1) cout << "IMPOSSIBLE" << "\n";
    else cout << d << "\n";

    prim(n);

    return 0;
}
