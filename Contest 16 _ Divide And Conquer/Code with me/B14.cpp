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
    ll c[2][2];    
};

Matrix operator * (Matrix x, Matrix y){
    Matrix ans;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            ans.c[i][j] = 0;
            for(int k=0; k<2; k++){
                ans.c[i][j] += x.c[i][k] * y.c[k][j];
                ans.c[i][j] %= mod;
            }
        }
    }
    return ans;
}

Matrix powMod(Matrix a, int n){
    if(n==1) return a;
    Matrix X = powMod(a, n/2);
    if(n % 2 == 0) return X * X;
    else return a * X * X;
}

int main(){        
    faster();             
    Matrix a;
    a.c[0][0] = 1; a.c[0][1] = 1;
    a.c[1][0] = 1; a.c[1][1] = 0;
    int n; cin >> n;
    Matrix ans = powMod(a, n);
    cout << ans.c[1][0];                   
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

    Matrix C(n, vector <int> (p, 0));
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
    Matrix f = {{1, 0}};
    Matrix base = {{1, 1}, {1, 0}};

    Matrix ans = mMul(f, mPow(base, n));
    cout << ans[0][1] << "\n";

    return 0;
}
