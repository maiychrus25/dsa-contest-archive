#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

// cach 1 dung BFS DFS

int n, m; 
int used[1005];
vector<int> adj[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    memset(used, 0, sizeof used);
}

void DFS(int u){
    used[u] = 1;
    for(int v : adj[u])
        if(!used[v]) DFS(v);
}    

int demDinhTru(){
    int cnt = 0, tplt = 0;
    for(int i=1; i<=n; i++){
        if(!used[i]){
            tplt++;
            DFS(i);
        }
    }
    for(int i=1; i<=n; i++){
        memset(used, 0, sizeof used);
        used[i] = 1;
        int d=0;
        for(int j=1; j<=n; j++){
            if(!used[j]){
                d++; DFS(j);
            }    
        }
        if(d > tplt) cnt++;
    }
    return cnt;
}

int main(){       
    faster();
    inp();
    cout << demDinhTru() << endl;
    return 0;  
}          


// cach 2 su dung thuat toan tajan
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, timer = 0;
vector<int> adj[1005];
int parent[1005], used[1005], low[1005], disc[1005], AP[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); adj[y].pb(x);
    }
    memset(used, 0, sizeof used);
}

void Tajan(int u){
    int cnt = 0;
    used[u] = 1;
    disc[u] = low[u] = ++timer;
    for(int v : adj[u]){
        if(!used[v]){
            cnt++;
            parent[v] = u;
            Tajan(v);
            low[u] = min(low[u], low[v]);
            if(parent[u] != -1 && low[v] >= disc[u]) AP[u] = 1;
        }
        else low[u] = min(low[u], disc[v]);
    }
    if(parent[u] == -1 && cnt >= 2) AP[u] = 1;
}

int main(){       
    faster();
    inp();
    inp();
    for(int i=1; i<=n; i++){
        if(!used[i]){
            parent[i] = -1;
            Tajan(i);
        }
    }
    int cnt = 0;
    for(int i=1; i<=n; i++) if(AP[i]) cnt++;
    cout << cnt;
    return 0;  
}          