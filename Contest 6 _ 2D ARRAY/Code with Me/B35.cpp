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
const int mod = 1e9 + 7;

int n, m, a[105][105], b[105][105], F[105][105];

void inp(int n, int m, int status){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(status==0) cin >> a[i][j];
            else cin >> b[i][j];
        }
    }
}

int main(){
    faster();
    cin >> n >> m;
    inp(n, m, 0);
    inp(n, m, 1);
    memset(F, 0, sizeof F);
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            F[i][j] = 1ll * a[i][j] * b[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout << F[i][j] << " ";
        }
        cout << endl;
    }
    return 0;  
}