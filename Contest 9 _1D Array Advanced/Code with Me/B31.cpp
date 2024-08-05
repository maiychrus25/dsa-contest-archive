#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, k; cin >> n >> k; 
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    map<int, int> mp;
    int sum = 0, len = -1;
    for(int i=0; i<n; i++){
        sum += a[i];
        int r = sum % k;
        if(sum%k==0){
            len = max(len, i+1);
        }
        if(sum<0) r += k;
        if(mp.count(r)){
            len = max(len, i-mp[r]);
        }
        else if(!mp.count(r)){
            mp[r] = i;
        }
    }
    cout << len << endl;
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

signed main() {
    cin.tie(0)->sync_with_stdio(0);

    #ifndef MAIY
        freopen("in1.txt", "r", stdin);
    #endif

    int n; cin >> n;
    int k; cin >> k;

    vector <int> a(n);
    for (int i = 0; i < n; ++i) {
    	cin >> a[i];
    }

    int maxLen = 0;
    int cur_sum = 0;	
    map <int, int> mp;

    mp[0] = -1;

    for (int i = 0; i < n; ++i) {
    	cur_sum += a[i];
    	int du = (cur_sum % k);
		
		if (cur_sum < 0) du += k;
		if (mp.count(du))
			maxLen = max(maxLen, i - mp[du]);
		else if (!mp.count(du)) mp[du] = i;
    	
    }

    cout << maxLen << "\n";

    return 0;
}
