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
    ll a[2][2];
    friend Matrix operator * (Matrix x, Matrix y){
        Matrix res;
        for(int i=0; i<2; i++){
            for(int j=0; j<2; j++){
                res.a[i][j] = 0;
                for(int k=0; k<2; k++){
                    res.a[i][j] += (x.a[i][k] * y.a[k][j]) % mod;
                    res.a[i][j] %= mod;
                }
            }
        }        
        return res;
    }    
};             

Matrix powMod(Matrix a, ll n){
    if(n==1) return a;
    Matrix x = powMod(a, n/2);
    if(n % 2 == 0) return x * x;
    else return a * x * x;
}    

int main(){       
    faster();
    Matrix c;
    c.a[0][0] = c.a[0][1] = c.a[1][0] = 1;
    c.a[1][1] = 0;
    ll n; cin >> n;
    Matrix ans = powMod(c, n);
    cout << ans.a[1][0];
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

    Matrix C(n, vector <int> (m, 0));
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

    int n; cin >> n;
    Matrix f = {{1, 1}};
    Matrix base = {{1, 1}, {1, 0}};

    Matrix ans = mMul(f, mPow(base, n - 2));
    cout << ans[0][0] << "\n";

    return 0;
}
