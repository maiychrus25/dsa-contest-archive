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

int n, k;

int cmp(int a, int b){
    int o1 = abs(a - k), o2 = abs(b-k);
    if(o1==o2) return a < b;
    return o1 < o2;
}

int cmp1(int a, int b){
    if(a % 2 == b % 2){
        if(a % 2 == 0){
            return a < b;
        }    
        return a > b;
    }    
    return a % 2 == 0;
}

int main(){        
    faster();                          
    cin >> n >> k;
    int a[n];
    FOR(i, 0, n) cin >> a[i];
    sort(a, a + n, cmp);
    FOR(i, 0, n) cout << a[i] << " ";
    cout << endl;
    sort(a, a + n, cmp1);
    FOR(i, 0, n) cout << a[i] << " ";
    return 0;  
}          