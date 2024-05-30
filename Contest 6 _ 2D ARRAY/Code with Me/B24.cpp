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

int n, d[105], a[105][105];

int main(){
    faster();
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    memset(d, 0, sizeof d);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(d[a[i][j]]==i-1) d[a[i][j]]=i;
        }
    }
    int ok=0;
    sort(a[n]+1, a[n]+n+1);
    for(int i=1; i<=n; i++){
        if(d[a[n][i]]==n){
            ok=1;
            d[a[n][i]]=0;
            cout << a[n][i] << " ";
        }
    }
    if(!ok) cout << "NOT FOUND";
    return 0;  
}