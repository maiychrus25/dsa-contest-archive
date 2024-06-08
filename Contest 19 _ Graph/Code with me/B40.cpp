#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, s;
int used[1005];
vector<int> adj[1005];

void inp(){
    cin >> n >> m >> s;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    for(int i=1; i<=n; i++) sort(adj[i].begin(), adj[i].end());
}

void BFS(){
    queue<int> q;
    q.push(s);
    used[s] = 1;
    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if(!used[v]){
                cout << u << "->" << v << endl;
                q.push(v);
                used[v] = 1;
            }
        }
    }
}

int main(){        
    faster();  
    inp();
    BFS();       
    return 0;  
}          