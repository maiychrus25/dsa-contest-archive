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
vector<pii> adj[1005];

void inp(){
    cin >> n >> m >> st;
    for(int i=1; i<=m; i++){
        int x, y, w; cin >> x >> y >> w;    
        adj[x].pb({w, y}); adj[y].pb({w, x});
        }
}

void Dijkstra(){
    vector<int> d(n+1, 1e9);
    d[st] = 0;
    priority_queue<pii, vector<pii>, greater<pii>> q;
    q.push({0, st});
    while(!q.empty()){
        pii top = q.top(); q.pop();
        int u = top.se, kc = top.fi;
        if(kc > d[u]) continue;
        for(pii e : adj[u]){
            int v = e.se, w = e.fi;
            if(d[v] > d[u] + w){
                d[v] = d[u] + w;
                q.push({d[v], v});
            }
        }
    }
    for(int i=1; i<=n; i++) cout << d[i] << " ";    
}
    
int main(){ 
    faster();            
    inp();
    Dijkstra();
    return 0;  
}          

// cach 2 tham khao ko ac voi test lon do phuc tap lon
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
vector<pii> adj[1005];

void inp(){
    cin >> n >> m >> st;
    for(int i=1; i<=m; i++){
        int x, y, w; cin >> x >> y >> w;    
        adj[x].pb({w, y}); adj[y].pb({w, x});
        }
}
void bellManFord(){
    vector<int> d(n+1, 1e9);
    d[st]=0;
    for(int i=1; i<=n-1; i++){
        for(int j=1; j<=n; j++){
            for(pii e : adj[j]){
                int v = e.se, w = e.fi;
                d[v] = min(d[v], d[j] + w);
            }
        }           
    }
    for(int i=1; i<=n; i++){
        cout << d[i] << " ";
    }
}
    
int main(){  
    faster();            
    inp();
    bellManFord();
    return 0;  
}          