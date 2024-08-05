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

signed main() {
    cin.tie(0)->sync_with_stdio(0);

    #ifndef MAIY
        freopen("in1.txt", "r", stdin);
    #endif

    int n, k;
    cin >> n >> k;
    int a[n] = {0};

    for (int i = 0; i < n; ++i) 
    	cin >> a[i];
    
    int maxDistance = 0;
    map <int, int> mp;

    for (int i = 0; i < n; ++i) {
    	if (mp.count(a[i] - k)) {
			maxDistance = max(maxDistance, i - mp[a[i] - k]);
    	}
    	if (mp.count(a[i] + k)) {
			maxDistance = max(maxDistance, i - mp[a[i] + k]);
    	}
    	if (!mp.count(a[i])) mp[a[i]] = i;
    }

    cout << maxDistance << '\n';

    return 0;
}
