#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

vector<pii> edges;
vector<int> adj[1005];
    
int main(){         
       faster();   
    int n; cin >> n;
    int a[n+1][n+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
            if(a[i][j]){
                if(i > j) edges.push_back({i, j});
                if(i < j){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
    }      
    for(pii e : edges){
        cout << e.fi << " " << e.se << endl;
    }
    cout << endl;
    for(int i=1; i<=n; i++){
        cout << i << " : ";
        for(int x : adj[i]) cout << x << " ";
        cout << endl;
    }        
    return 0;  
}          