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

int n, a[105][105], F[105][105];

int main(){
    faster();
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    for(int i=0; i<=100; i++){
        for(int j=0; j<=100; j++){
            F[i][j] = -1e9;
        }
    }
    for(int i=1; i<=n; i++) F[i][1] = a[i][1];
    for(int j=2; j<=n; j++){
        for(int i=1; i<=n; i++){
            F[i][j] = max({F[i][j-1], F[i-1][j-1], F[i+1][j-1]}) + a[i][j];
        }
    }
    cout << *max_element(F[1] + 1, F[n] + n + 1) << endl;
    return 0;  
}