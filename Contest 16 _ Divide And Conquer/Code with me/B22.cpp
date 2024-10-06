#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[65];

string findKthStr(int n, ll k){
    if(n==1) return "28tech";
    if(n==2) return "C++";
    if(n==3){
        if(k==1) return "DSA";
        else return "JAVA";
    }
    if(k<=F[n-3]) return findKthStr(n-3, k);
    else if(k<=F[n-3] + F[n-2]) return findKthStr(n-2, k-F[n-3]);
    else return findKthStr(n-1, k-F[n-2]-F[n-3]);
}
    
int main(){        
    faster();        
    F[1] = 1;
    F[2] = 1;
    F[3] = 2;
    for(int i=4; i<=60; i++) F[i] = F[i-1] + F[i-2] + F[i-3];
    int t; cin >> t;
    while(t--){
        ll n, k; cin >> n >> k;
        cout << findKthStr(n, k) << endl;
    }
    return 0;  
}          