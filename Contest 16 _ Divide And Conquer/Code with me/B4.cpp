#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int find(int n, int k){
    ll x = pow(2, n-1);
    if(k==x) return n;
    if(k > x) return find(n-1, k-x);
    return find(n-1, k);
}

int main(){       
    faster();                       
    int n, k; cin >> n >> k;
    cout << find(n, k) << endl;
    return 0;  
}          

// Last Update
#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int mod = 1e9 + 7;

int solve(int n, k) {
    if (k & 1) return 1;
    ll N = (ll) pow(2, n) - 1;
    if (k == N / 2 + 1) return n;
    else if ( k < N / 2 + 1) return solve(n - 1, k);
    else solve(n - 1, k - (N / 2 + 1));
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);

    ll n, k;
    cin >> n >> k;

    cout << solve(n, k) << "\n";

    return 0;
}
