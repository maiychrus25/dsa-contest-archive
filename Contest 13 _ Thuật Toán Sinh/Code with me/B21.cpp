#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[25], a[25];
ll ans = 1e18;

void solve() {
    ll s1 = 0, s2 = 0;
    for (int i = 0; i < n; i++) {
        if (x[i]) s1 += a[i];
        else s2 += a[i];
    }
    ans = min(ans, abs(s1 - s2));
}

void sinh() {
    for (int i = 0; i < (1 << n); i++) {
        for (int j = 0; j < n; j++) {
            if ((i & (1 << j)) != 0) x[j] = 1;
            else x[j] = 0;
        }
        solve();
    }
}

int main() {
    faster();
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    sinh();
    cout << ans << endl;
    return 0;
}
