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

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
}

void DFS(int u){
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]) DFS(v);
    }
}

int main(){        
    faster();   
    inp();
    int cnt=0;
    vector<int> path;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            cnt++;
            DFS(i);
            path.pb(i);
        }
    }
    cout << cnt - 1 << endl;
    for(int i=1; i<path.size(); i++){
        cout << path[i-1] << " " << path[i] << endl;
    }
    return 0;  
}          