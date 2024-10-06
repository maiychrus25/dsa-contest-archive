#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define ll long long
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
const int maxn = 5 * 1e6 + 7;
const int MOD = 1e9 + 7;

int a[210][210];

int main(){
    faster();
    int n, m; cin >> n >> m;
    int max_val = 0, min_val = 1e9;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> a[i][j];
            min_val = min(min_val, a[i][j]);
            max_val = max(max_val, a[i][j]);
        }
    }
    cout << min_val << endl;
    vector<pair<int, int>> v;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(a[i][j] == min_val) cout << i + 1 << " " << j + 1 << endl;
            if(a[i][j] == max_val) v.push_back({i+1, j+1});
        }
    }
    cout << max_val << endl;
    for(auto it : v){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}