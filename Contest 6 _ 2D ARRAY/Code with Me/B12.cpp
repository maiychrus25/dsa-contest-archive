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
    for(int j=0; j<n; j++){
        for(int i=0; i<n; i++){
            cin >> a[i][j];
        }
    }
    
    for(int i=0; i<n; i++) sort(a[i], a[i] + n);

    for(int j=0; j<n; j++){
        for(int i=0; i<n; i++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;  
}