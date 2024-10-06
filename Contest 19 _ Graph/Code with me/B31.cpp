#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n;
vector<int> adj[1005];
int used[1005], sz[1005], ans = 0;

void inp(){
    cin >> n;
    for(int i=1; i<=n-1; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
}

int DFS(int u){    
    sz[u] = 1;
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]){
            sz[u] += DFS(v);
        }
    }    
    ans += sz[u];
    return sz[u];
}              

int main(){      
    faster();
    inp();     
    for(int i=1; i<=n; i++){
        if(!used[i]) DFS(i);
    } 
    cout << ans << endl;
    return 0;  
}          