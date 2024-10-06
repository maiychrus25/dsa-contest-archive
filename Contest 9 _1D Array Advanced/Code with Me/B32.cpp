#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int prime[1000001], F[1000001];

void seive(){
    for(int i=0; i<=1000000; i++){
        prime[i] = 1;
    }
    prime[0] = prime[1] = 0;
    for(int i=2; i<=sqrt(1000000); i++){
        if(prime[i]){
            for(int j=i*i; j<=1000000; j+=i){
                prime[j] = 0;
            }
        }
    }
}

void init(){
    F[0] = 0;
    for(int i=1; i<=1000000; i++){
        if(prime[i]){
            F[i] = F[i-1] + 1;
        }
        else F[i] = F[i-1];
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    seive();
    init();
    int q; cin >> q;
    while(q--){
        int l, r; cin >> l >> r;
        cout << F[r] - F[l-1] << endl;
    }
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

using T = pair <string, int>;
const int mod = (int) 1e9 + 7;
const int maxn = (int) 1e6 + 5;

bool isPrime[maxn];
vector <int> F(maxn, 0);

void init() {
	for (int i = 2; i < maxn; ++i) 
		isPrime[i] = true;

	for (int i = 2; i <= sqrt(maxn); ++i) {
		if (isPrime[i]) {
			for (int j = i * i; j < maxn; j += i) 
				isPrime[j] = false;
		}
	}

	for (int i = 1; i < maxn; ++i) {
		F[i] = F[i - 1] + (int) isPrime[i];
	}
}

signed main() {
    cin.tie(0)->sync_with_stdio(0);

    #ifndef MAIY
        freopen("in1.txt", "r", stdin);
    #endif

    init();
    int n; cin >> n;
  
    while (n-- > 0) {
    	int l, r; 
    	cin >> l >> r;
    	cout << F[r] - F[l - 1] << '\n';
    }

    return 0;
}
