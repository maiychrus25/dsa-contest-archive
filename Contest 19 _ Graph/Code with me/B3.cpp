#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

vector<int> adj[1005];    

int main(){         
       faster();   
    int n, m; cin >> n >> m;
    for(int i=1; i<=m; i++){
        int x, y; cin >> x >> y;
        adj[x].push_back(y);    
    }    
    for(int i=1; i<=n; i++){
        cout << i << " : ";
        sort(adj[i].begin(), adj[i].end());
        for(int e : adj[i]) cout << e << " ";
        cout << endl;
    }
    return 0;  
}          