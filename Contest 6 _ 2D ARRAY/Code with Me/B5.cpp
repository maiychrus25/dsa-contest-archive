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
    int n, m; cin >> n;
    m = n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> a[i][j];
        }
    }
    // Pattern 1:
    cout << "Pattern 1:" << endl;
    for(int j=0; j<m; j++){
        for(int i=0; i<n; i++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Pattern 2
    cout << "Pattern 2:" << endl;
    for(int i=n-1; i>=0; i--){
        for(int j=m-1; j>=0; j--){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Pattern 3
    cout << "Pattern 3:" << endl;
    for(int j=m-1; j>=0; j--){
        for(int i=0; i<n; i++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Pattern 4
    cout << "Pattern 4:" << endl;
    for(int i=0; i<n; i++){
        for(int j=m-1; j>=0; j--){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}