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


int main(){
    faster();
    int n, m; cin >> n >> m;
    ll H[n] = {0}, C[m] = {0};
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            int x; cin >> x;
            H[i] += x;
            C[j] += x;
        }
    }
    for(ll x : H) cout << x << " ";
    cout << endl;
    for(ll x : C) cout << x << " ";
    return 0;
}