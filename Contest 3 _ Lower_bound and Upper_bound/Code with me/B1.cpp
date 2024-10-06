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

int demChan(int n){
    int cnt = 0;
    while(n){
        if(n % 10 % 2 == 0) cnt++;
        n/=10;
    }        
    return cnt;
}

int cmp(int a, int b){
    if(demChan(a) == demChan(b)) return a < b;
    return demChan(a) < demChan(b);    
}

int demLe(int n){
    int cnt = 0;
    while(n){
        if(n % 10 % 2 == 1) cnt++;
        n/=10;
    }        
    return cnt;
}             

int cmp1(int a, int b){
    return demLe(a) < demLe(b);
}

int main(){        
    faster();
    int n; cin >> n;
    int a[n], b[n];
    FOR(i, 0, n) cin >> a[i], b[i] = a[i];                   
    sort(a, a + n, cmp);
    FOR(i, 0, n) cout << a[i] << " ";
    cout << endl; 
    stable_sort(b, b + n, cmp1);
    FOR(i, 0, n) cout << b[i] << " ";
    return 0;  
}          