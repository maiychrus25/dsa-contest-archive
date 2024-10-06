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

int a[55][55], b[55][55];
ll C[55][55];

void inp(int n, int m, int status){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(status==0) cin >> a[i][j];
            else if(status==1) cin >> b[i][j];
        }
    }
}

int main(){
    faster();
    int n, m, p; cin >> n >> m >> p;
    inp(n, m, 0);
    inp(m, p, 1);
    for(int i=0; i<n; i++){
        for(int j=0; j<p; j++){
            for(int k=0; k<m; k++){
                C[i][j] += 1ll * a[i][k] * b[k][j];
            }
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<p; j++){
            cout << C[i][j] << " ";
        }
        cout << endl;
    }
    return 0;  
}