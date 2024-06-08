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
int a[1005], ans = 0;
vector<int> adj[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++) cin >> a[i];
    for(int i=1; i<=n-1; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y);
    }
}    

void DFS(int u, int cnt){
    bool leaf=0;    
    for(int v : adj[u]){
        leaf = 1;
        if(a[v]==0) DFS(v, 0);
        else if(a[v] == 1 && cnt+1<=m) DFS(v, cnt+1);
    }    
    if(!leaf) ans++;
}                 
 
int main(){      
    faster();
    inp();          
    DFS(1, a[1]);
    cout << ans;      
    return 0;  
}          