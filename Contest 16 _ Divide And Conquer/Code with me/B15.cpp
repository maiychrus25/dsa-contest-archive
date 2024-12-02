#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

struct Matrix{
    ll a[15][15];
    int n;
    friend Matrix operator * (Matrix x, Matrix y){
        Matrix res;
        res.n = x.n;
        for(int i=0; i<res.n; i++){
            for(int j=0; j<res.n; j++){
                res.a[i][j] = 0;
                for(int k=0; k<res.n; k++){
                    res.a[i][j] += x.a[i][k] * y.a[k][j];
                    res.a[i][j] %= mod;
                }
            }
        }
        return res;
    }        
};                 

Matrix powMod(Matrix x, ll n){
    if(n==1) return x;
    Matrix X = powMod(x, n/2);
    if(n % 2 == 0) return X * X;
    else return x * X * X;
}        

int main(){       
    faster();            
    int n, k; cin >> n >> k;
    Matrix x;
    x.n = n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> x.a[i][j];
        }    
    }                 
    Matrix ans = powMod(x, k);
    for(int i=0; i<ans.n; i++){
        for(int j=0; j<ans.n; j++){
            cout << ans.a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;  
}          

// Last Update
#include "bits/stdc++.h"
using namespace std;
using ll = long long;

using Matrix = vector <vector <int>>;
const int mod = 1e9 + 7;

Matrix mMul(Matrix A, Matrix B) {
    int n = A.size();
    int m = A[0].size();
    int p = B[0].size();

    Matrix C(n, vector <int> (n, 0));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < p; ++j) {
            ll ans = 0;
            for (int k = 0; k < m; ++k) {
                ans += (1LL * A[i][k] * B[k][j]) % mod;
                ans %= mod;
            }
            C[i][j] = ans;
        }
    }
    return C;
}

Matrix mPow(Matrix A, ll b) {
    int n = A.size();
    Matrix ans(n, vector <int> (n, 0));
    for (int i = 0; i < n; ++i) ans[i][i] = 1;

    while (b) {
        if (b & 1) ans = mMul(ans, A);
        A = mMul(A, A);
        b >>= 1;
    }
    return ans;
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);

    int n, k;
    cin >> n >> k;

    Matrix base(n, vector <int> (n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> base[i][j];
        }
    }

    Matrix ans = mPow(base, k);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << ans[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
