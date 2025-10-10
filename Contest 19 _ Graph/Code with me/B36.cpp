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

// Last Update: 10-10-2025
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 1e3 + 5;
int sz[N];
vector <int> adj[N];

void BFS(int s) {
    queue <int> q;
    q.push(s);
    sz[s] = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (sz[v] == 0) {
                sz[v] = sz[u] + 1;
                q.push(v);
            }
        }
    }
}

signed main() {
    cin.tie(0) -> sync_with_stdio(0);

    int n;
    cin >> n;

    for (int i = 1; i <= n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    BFS(1);
    for (int i = 1; i <= n; ++i) cout << sz[i] << " ";

    return 0;
}
