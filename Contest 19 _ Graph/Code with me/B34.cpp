#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int k, n, m;
vector<int> adj[1005];
int d[1005], person[1005], used[1005];

void inp(){
    cin >> k >> n >> m;
    for(int i=0; i<k; i++) cin >> person[i];
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); 
    }    
}

void DFS(int u){
    d[u]++;
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]) DFS(v);
    }
}

int main(){       
    faster();
    inp();
    int ans = 0;
    for(int i=0; i<k; i++){
        DFS(person[i]);
        memset(used, 0, sizeof used);
    }
    for(int i=1; i<=n; i++) if(d[i]==k) ans++;
    cout << ans << endl;
    return 0;  
}          