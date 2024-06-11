#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define FOR(i, a, b) for(int i=(a); i<(b); i++)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int main(){        
    faster();                     
    int n, x; cin >> n >> x;
    int a[n];
    FOR(i, 0, n) cin >> a[i];
    int *it = lower_bound(a, a + n, x);
    int *it1 = upper_bound(a, a + n, x);

    if(it != (a + n)) cout << (it - a) << endl;
    else cout << -1 << endl;
    
    if(it1 != (a + n)) cout << (it1-a) << endl;
    else cout << -1 << endl;
    
    if(*it == x) cout << (it-a) << endl;
    else cout << -1 << endl;

    if((it1 != (a) && *(--it1)==x)) cout << (it1-a) << endl;
    else cout << -1 << endl;
    
    if(*it == x) cout << (it1-it)+1 << endl;
    else cout << 0 << endl;

    return 0;  
}          