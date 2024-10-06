#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

struct edge{
    int u, e, w;
    edge(int u, int e, int w){
        this->u = u;
        this->e = e;
        this->w = w;        
    }    
};    

vector<edge> edges;   
                         
int main(){         
    faster();
    int n; cin >> n;
    int a[n+1][n+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
            if(a[i][j] && i < j){
                 edges.push_back(edge(i, j, a[i][j]));
            }
        }    
    }    
    for(edge it : edges){
        cout << it.u << " " << it.e << " " << it.w << endl;
    }
    return 0;  
}          