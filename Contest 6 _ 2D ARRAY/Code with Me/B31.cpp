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

int C[1005][1005];

void init(){
    for(int i=0; i<=1000; i++){
        for(int j=0; j<=i; j++){
            if(i==j || j==0) C[i][j]=1;
            else C[i][j] = C[i-1][j-1] + C[i-1][j];
            C[i][j] %= mod;
        }
    }
}

int main(){
    faster();
    init();
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        cout << C[n][k] << endl;
    }
    return 0;  
}