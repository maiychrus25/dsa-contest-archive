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
int sz[100001], parent[100001];

void make_set(){
    for(int i=1; i<=n; i++){
        sz[i] = 1;
        parent[i] = i;
    }
}

int Find(int u){
    if(u==parent[u]) return u;
    return parent[u] = Find(parent[u]);
}

bool Union(int u, int e){
    u = Find(u);
    e = Find(e);
    if(u == e) return false;
    if(sz[u] < sz[e]) swap(u, e);
    parent[e] = u;
    sz[u] += sz[e];
    return true;
}

int main(){ 
    faster(); 
    cin >> n >> m;
    make_set();
    for(int i=1; i<=m; i++){
        char c; cin >> c;
        if(c=='Q'){
            int u; cin >> u;
            cout << sz[Find(u)] << '\n';
        }
        else{
            int u, v; cin >> u >> v;
            Union(u, v);
        }
    }
    return 0;  
}          