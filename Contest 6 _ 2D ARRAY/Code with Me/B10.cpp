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

int a[505][505];

int primeChecks(int n){
    for(int i=2; i*i<=n; i++) if(n%i==0) return 0;
    return n > 1;
}

int main(){
    faster();
    int n; cin >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> a[i][j];
        }
    }
    set<int> se;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==j || j==n-i-1) if(primeChecks(a[i][j])) se.insert(a[i][j]);
        }
    }
    cout << se.size() << endl;
    return 0;
}