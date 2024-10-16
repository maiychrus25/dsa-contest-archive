#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
ll C[1005][1005];

int main()
{
    for(int i=0; i<=1000; i++)
    {
        for(int j=0; j<=i; j++)
        {
            if(j==0||j==i)
            {
                C[i][j]=1;
            }
            else
            {
                C[i][j]=C[i-1][j-1] + C[i-1][j];
            }
        }
    }
    int n, k; cin >> n >> k;
    cout << C[n+k-1][n-1] << endl;
    return 0; 
}

// or
#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifndef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define fi first
#define se second

const int N = (int) 1e6 + 5;
const int mod = (int) 1e9 + 7;

int inv[N];
int fac[N];

int binPow(int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = (1LL * ans * a) % mod;
		a = (1LL * a * a) % mod;
		b >>= 1;
	}
	return ans;
}

void init() {
	fac[0] = 1;
	for (int i = 1; i < N; ++i) {
		fac[i] = (1LL * fac[i - 1] * i) % mod;
	}

	inv[N - 1] = binPow(fac[N - 1], mod - 2);
	for (int i = N - 2; i >= 0; --i) {
		inv[i] = (1LL * inv[i + 1] * (i + 1)) % mod;
	}
}

int comb(int n, int k) {
	if (k > n || k < 0) return 0;
	return (1LL * fac[n] * inv[k] % mod) * inv[n - k] % mod;
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);

    #ifndef MAIY
        freopen("in1.txt", "r", stdin);
    #endif    

    int n, k;
    cin >> n >> k;

    init();
    cout << comb(n - 1, k - 1) << '\n';
    cout << comb(n + k - 1, n - 1) << '\n';

    return 0;
}
