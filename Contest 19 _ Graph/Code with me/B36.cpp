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
int h[1005];
vector<int> adj[1005];

void inp(){
    cin >> n;
    for(int i=1; i<=n-1; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y);
    }
}

void DFS(int u){
    for(int v : adj[u]){
        h[v] = h[u] + 1;
        DFS(v);
    }    
}
                      
int main(){   
     faster();
    inp();      
    h[1] = 0;
    DFS(1);
    for(int i=1; i<=n; i++) cout << h[i] << " ";
    return 0;  
}          