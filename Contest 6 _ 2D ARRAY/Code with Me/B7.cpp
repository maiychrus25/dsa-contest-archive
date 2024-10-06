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

int main(){
    faster();
    int n; cin >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> a[i][j];
        }
    }
    int h1, h2; cin >> h1 >> h2;
    h1--; h2--;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==h1) cout << a[h2][j] << " ";
            else if(i==h2) cout << a[h1][j] << " ";
            else cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}