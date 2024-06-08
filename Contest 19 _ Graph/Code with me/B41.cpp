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