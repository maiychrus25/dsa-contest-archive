#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

vector<pii> edges;
    
int main(){         
    faster();   
    int n; cin >> n;
    cin.ignore();
    for(int i=1; i<=n; i++){
        string s; getline(cin, s);    
        stringstream ss(s);
        string tmp;
        while(ss >> tmp){
            int e = stoi(tmp);
            edges.push_back({i, e});
        }    
    }
    sort(edges.begin(), edges.end());
    for(pii e : edges){
         cout << e.fi << " " << e.se << endl;
    }        
    return 0;  
}          