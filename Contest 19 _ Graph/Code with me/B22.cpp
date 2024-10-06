#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

// cach 1 : su dung DFS

int n, m;
vector<int> adj[1005];
int used[1005], color[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y);
    }    
    memset(used, 0, sizeof used);
}

bool DFS(int u){
    color[u] = 1;
    for(int v : adj[u]){
        if(!color[v]){
            if(DFS(v)) return true;
        }
        else if(color[v] == color[u]) return true;
    }       
    color[u] = 2;
    return false;
}

int main(){        
    faster();  
    inp();           
    bool found=0;
    for(int i=1; i<=n; i++){
        if(!used[i]) 
            if(DFS(i)) found=1;
    }
    cout << found << endl;
    return 0;  
}          

// cach 2 : su dung thuat toan Kahn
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
int deg[1005];
vector<int> adj[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); deg[y]++;    
    }
}

bool Kahn(){
    queue<int> q;
    for(int i=1; i<=n; i++){
        if(deg[i]==0) q.push(i);
    }
    int cnt = 0;
    while(!q.empty()){
        int u = q.front(); q.pop();
        cnt++;
        for(int v : adj[u]){
            deg[v]--;
            if(deg[v]==0){
                cnt++;
                q.push(v);
            }    
        }
    }
    return cnt < n;
}

int main(){       
    faster();  
    inp();
    if(Kahn()) cout << 1;
    else cout << 0;    
    return 0;  
}          