#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

// cach 1 : brute Force

int n, m;
int used[1005];
vector<int> adj[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y);
    }
    memset(used, 0, sizeof used);
}

void DFS(int u){
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]) DFS(v);
    }
}

bool connectionStrong(){
    for(int i=1; i<=n; i++){
        DFS(i);
        for(int j=1; j<=n; j++){
            if(!used[j]) return false;
        }        
        memset(used, 0, sizeof used);
    }
    return true;
}

int main(){      
    faster();  
    inp();
    if(connectionStrong()) cout << 1;    
    else cout << 0;
    return 0;  
}          

// cach 2 : Tarjan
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
stack<int> st;
int used[1005];
vector<int> adj[1005], t_adj[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y);
        t_adj[y].pb(x);
    }    
    memset(used, 0, sizeof used);
}

void ToPoSort(int u){
    used[u] = 1;
    for(int v : adj[u]){
        if(!used[v]) ToPoSort(v);
    }    
    st.push(u);
}

void DFS(int u){
    used[u] = 1;
    for(int v : t_adj[u]){
        if(!used[v]) DFS(v);
    }    
}

bool connectionStrongWithKosaraju(){
    int scc = 0;
    while(!st.empty()){
        int u = st.top(); st.pop();
        if(!used[u]){
            scc++;
            DFS(u);
        }
    }
    return scc==1;
}

int main(){     
    faster();  
    inp();         
    for(int i=1; i<=n; i++){
        if(!used[i]) ToPoSort(i);
    }
    memset(used, 0, sizeof used);
    cout << connectionStrongWithKosaraju() << endl;
    return 0;  
}          

// cach 3 : kosajaru
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

stack<int> st;
bool inStack[1005];
vector<int> adj[1005];
int n, m, timer = 0, scc = 0;
int used[1005], low[1005], disc[1005];

void inp(){
    cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].pb(y); 
    }
    memset(used, 0, sizeof used);
    memset(inStack, 0, sizeof inStack);
}

void DFS(int u){
    st.push(u);
    used[u] = 1;
    inStack[u] = 1;
    disc[u] = low[u] = ++timer;
    for(int v : adj[u]){
        if(!used[v]){
            DFS(v);
            low[u] = min(low[u], low[v]);
        }
        else if(inStack[v]) low[u] = min(low[u], disc[v]);
    }
    if(low[u] == disc[u]){
        scc++;
         while(st.top() != u){
             int top = st.top(); st.pop();
             inStack[top] = 0;    
         }
         st.top();
         inStack[u] = 0;
    }
}

int main(){        
    faster();  
    inp();
    for(int i=1; i<=n; i++){
        if(!used[i]) DFS(i);
    }
    if(scc==1) cout << 1;
    else cout << 0;
    return 0;  
}          