#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, st, ed, d=0;
vector<int> adj[1005];
int visited[1005], tplt[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }                                  
    memset(visited, 0, sizeof visited);                        
}

void BFS(int st){
    queue<int> q;
    q.push(st);
    visited[st] = 1;
    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if(!visited[v]){
                tplt[v] = d;
                q.push(v);    
                visited[v] = 1;
            }
        }
    }
}        
    
int main(){     
    faster();   
    inp();
    for(int i=1; i<=n; i++){
        if(!visited[i]){
            d++;
            tplt[i] = d;
            BFS(i);
        }            
    }    
    int t; cin >> t;
    while(t--){
        int x, y; cin >> x >> y;
        if(tplt[x] != tplt[y]) cout << -1 << endl;
        else cout << 1 << endl;
    }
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

int n, m, st, ed, d=0;
vector<int> adj[1005];
int visited[1005], tplt[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }                                  
    memset(visited, 0, sizeof visited);                        
}
   
void DFS(int u){
    visited[u] = 1;
    for(int v : adj[u]){
        if(!visited[v]){
            tplt[v] = d;
            DFS(v);
        }
    }
}     
    
int main(){        
    faster();   
    inp();
    for(int i=1; i<=n; i++){
        if(!visited[i]){
            d++;
            tplt[i] = d;
            DFS(i);
        }            
    }    
    int t; cin >> t;
    while(t--){
        int x, y; cin >> x >> y;
        if(tplt[x] != tplt[y]) cout << -1 << endl;
        else cout << 1 << endl;
    }
    return 0;  
}          


// cach 3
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
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        Union(x, y);
    }
    int t; cin >> t;
    while(t--){
        int u, e; cin >> u >> e;
        //parent[u] == parent[e] -> 1 : -1
        if(Find(u) != Find(e)) cout << -1 << endl;
        else cout << 1 << endl;
    }
    return 0;  
}          
